# SPDX-License-Identifier: GPL-3.0-or-later
# Copyright (c) 2026 the openrac-deadlocked contributors
#
# Builds the Ratchet: Deadlocked (NTSC-U) PC port on THIS computer from YOUR OWN disc image, in one go:
#   0. finds (or, after asking, installs with WinGet) Git and Python 3.11+; checks for Visual Studio's C++ tools and
#      LLVM/Clang, which OpenRAC's build installs with WinGet when they are missing (after asking here first),
#   1. clones the port's source (a fork of OpenRAC, GPL-3.0-or-later) at the pinned commit,
#   2. unpacks and checks your disc (tools\extractor.py refuses any other disc), exports the 47 levels, and places your
#      disc's game program and level programs where the code translation reads them,
#   3. builds the game with OpenRAC's own tools\build_port.py (translating the code the decompilation lacks FROM YOUR DISC),
#   4. makes a "Play" shortcut.
# Nothing here downloads or contains game data, and nothing it makes may be uploaded: the exe is derived from your disc.
#
#   Double-click Build-From-Disc.cmd, or:
#   powershell -ExecutionPolicy Bypass -File scripts\build-from-disc.ps1 [-Iso "D:\Ratchet Deadlocked.iso"] [-Dest C:\openrac-deadlocked]
#
# Re-running is safe: finished steps are skipped (the build itself only redoes what changed).
param(
    [string]$Iso = '',            # your disc image; asked for with a file picker when left out
    [string]$Dest = 'C:\openrac-deadlocked',
    [switch]$Clean,               # rebuild everything (build_port.py --clean)
    [switch]$Update,              # fetch and move an existing checkout to $PinnedCommit (and rebuild)
    [switch]$SkipLevels,          # the levels are already exported and did not change
    [switch]$CheckOnly,           # only check (and offer to install) the prerequisites
    [switch]$NoBuild,             # stop after steps 1-2 (source, disc, levels); run again without it to build
    [switch]$Yes,                 # answer yes to every install question (unattended)
    [switch]$NoInstall,           # never install anything; stop and say what is missing
    [switch]$LowPriority,         # run the build at BelowNormal priority so the PC stays responsive
    [int]$Jobs = 0,               # parallel compiles (default: OpenRAC's choice, all but a few threads)
    [int]$HostgenJobs = 0,        # parallel code-translation workers (default: from your RAM, see below)
    [switch]$NoDesktopShortcut,   # only put the Play shortcut in $Dest, not on the Desktop
    [switch]$RetailImage          # experimental: let hostgen read the disc image itself (build_port.py --disc)
)

# Continue: native tools' progress on stderr must not stop the script; every step checks its own result.
$ErrorActionPreference = 'Continue'
Set-StrictMode -Version 2

# Where to install: -Dest if given, else the folder chosen last time (remembered in %LOCALAPPDATA%), else ask with a
# folder picker - even when an old install from build 1 sits at C:\openrac-deadlocked (tester report 2026-12-14: installed
# on D: but it still went to C:).
$rememberFile = Join-Path $env:LOCALAPPDATA 'openrac-deadlocked\install-location.txt'
$remembered = $null
if (Test-Path $rememberFile) { $remembered = (Get-Content $rememberFile -TotalCount 1).Trim(); if (-not $remembered -or -not (Test-Path $remembered)) { $remembered = $null } }
if (-not $PSBoundParameters.ContainsKey('Dest') -and $remembered) { $Dest = $remembered }
elseif (-not $PSBoundParameters.ContainsKey('Dest')) {
    try {
        Add-Type -AssemblyName System.Windows.Forms
        $fd = New-Object System.Windows.Forms.FolderBrowserDialog
        $fd.Description = 'Where should the game be built? (needs about 25 GB free; a folder "openrac-deadlocked" is made inside it)'
        if (Test-Path $Dest) { $fd.Description += "`nAn earlier install is at $Dest - pick that folder's drive to keep using it." }
        $fd.ShowNewFolderButton = $true
        $fd.SelectedPath = Split-Path $Dest -Parent
        if ($fd.ShowDialog() -eq [System.Windows.Forms.DialogResult]::OK -and $fd.SelectedPath) {
            $Dest = if ((Split-Path $fd.SelectedPath -Leaf) -eq 'openrac-deadlocked') { $fd.SelectedPath } else { Join-Path $fd.SelectedPath 'openrac-deadlocked' }
        }
    } catch { }
}
try { New-Item -ItemType Directory -Force (Split-Path $rememberFile) | Out-Null; Set-Content -Path $rememberFile -Value $Dest -Encoding utf8 } catch { }
# Back up the saves before touching an existing install (an update never deletes them; this is a just-in-case copy).
$cardsDir = Join-Path $Dest 'cards'
if (Get-ChildItem $cardsDir -Recurse -File -ErrorAction SilentlyContinue | Select-Object -First 1) {
    $bk = Join-Path $Dest ('cards_backups\' + (Get-Date -Format 'yyyy-MM-dd_HH-mm-ss') + '_before-update')
    try { New-Item -ItemType Directory -Force $bk | Out-Null; Copy-Item -Recurse (Join-Path $cardsDir '*') $bk; Write-Host "Saves backed up to $bk" } catch { Write-Host "WARNING: could not back up the saves: $_" -ForegroundColor Yellow }
}
# Keep the build's temporary files on the install drive, not in C:'s temp folder.
try { $tmpDir = Join-Path $Dest 'tmp'; New-Item -ItemType Directory -Force $tmpDir | Out-Null; $env:TEMP = $tmpDir; $env:TMP = $tmpDir; $env:PIP_CACHE_DIR = Join-Path $tmpDir 'pip' } catch { }
try {
    $drive = (Split-Path $Dest -Qualifier).TrimEnd(':')
    $freeGB = [int]((Get-PSDrive $drive -ErrorAction Stop).Free / 1GB)
    Write-Host "Installing to $Dest ($freeGB GB free on ${drive}:)"
    if ($freeGB -lt 25) { Write-Host "WARNING: about 25 GB are needed; ${drive}: has $freeGB GB free. Run again with -Dest on another drive if it fails." -ForegroundColor Yellow }
} catch { Write-Host "Installing to $Dest" }

# The exact source this hub was tested with. Bump it (and note it in the README) when testers should move to a new build.
$ForkUrl      = 'https://github.com/hdglifezach/OpenRAC.git'
$Branch       = 'rac4-bootcamp-wip'
$PinnedCommit = 'dc07005aa05247e8cd0f501ee636e43bc9644089'
$NeedFreeGb   = 25

$here = Split-Path -Parent $MyInvocation.MyCommand.Path
$times = [ordered]@{}
$started = Get-Date

function Step($text) { Write-Host "`n=== $text ===" -ForegroundColor Cyan }
function Info($text) { Write-Host "  $text" }
function Warn($text) { Write-Host "  $text" -ForegroundColor Yellow }
function Fail($text) {
    Write-Host "`nSTOPPED: $text" -ForegroundColor Red
    Write-Host "Nothing was uploaded anywhere. Fix the above and run this again; finished steps are skipped."
    Write-Host "Still stuck? Open an issue with this window's text: https://github.com/hdglifezach/openrac-deadlocked/issues"
    exit 1
}
function Ask($question) {
    if ($Yes) { Info "$question yes (-Yes)"; return $true }
    if ($NoInstall) { return $false }
    $a = Read-Host "  $question [Y/n]"
    return ($a -eq '' -or $a -match '^(y|yes)$')
}
function Timed($name, [scriptblock]$block) {
    $t = Get-Date
    & $block
    $times[$name] = [math]::Round(((Get-Date) - $t).TotalSeconds)
    Info ("({0}: {1:N0} s)" -f $name, $times[$name])
}
function Run($exe, [string[]]$arguments, $cwd) {
    Push-Location $cwd
    try {
        & $exe @arguments
        if ($LASTEXITCODE -ne 0) { Fail "$(Split-Path -Leaf $exe) $($arguments -join ' ') failed (exit code $LASTEXITCODE). See the output above." }
    } finally { Pop-Location }
}
function Refresh-Path {
    # Programs installed a moment ago are only on the PATH of new windows: read it again from the registry.
    $machine = [Environment]::GetEnvironmentVariable('Path', 'Machine')
    $user = [Environment]::GetEnvironmentVariable('Path', 'User')
    $env:Path = "$machine;$user"
}
function Winget-Install($id, [string[]]$extra = @()) {
    $winget = Get-Command winget -ErrorAction SilentlyContinue
    if (-not $winget) {
        Fail "WinGet (App Installer) is not on this PC, so $id cannot be installed for you. Install it from the Microsoft Store ('App Installer'), or install $id by hand, then run this again."
    }
    Info "Installing $id with WinGet. Windows may ask for administrator permission; please allow it."
    & $winget.Source install --exact --id $id --source winget --silent --accept-package-agreements --accept-source-agreements --disable-interactivity @extra
    # 0 = installed; -1978335189 = already installed / no newer version
    if ($LASTEXITCODE -ne 0 -and $LASTEXITCODE -ne -1978335189) { Fail "WinGet could not install $id (exit code $LASTEXITCODE)." }
    Refresh-Path
}

# ---------------------------------------------------------------- prerequisites
function Find-Git {
    $c = Get-Command git -ErrorAction SilentlyContinue | Select-Object -First 1
    if ($c) { return $c.Source }
    foreach ($p in @("$env:ProgramFiles\Git\cmd\git.exe", "$env:LOCALAPPDATA\Programs\Git\cmd\git.exe")) { if (Test-Path $p) { return $p } }
    return $null
}
function Python-Version($exe, [string[]]$pre = @()) {
    try { $v = (& $exe @pre -c "import sys;print('%d.%d'%sys.version_info[:2])" 2>$null | Out-String).Trim() } catch { return $null }
    if ($LASTEXITCODE -ne 0 -or $v -notmatch '^(\d+)\.(\d+)$') { return $null }
    return [version]$v
}
function Find-Python {
    # The Microsoft Store "python.exe" stub in WindowsApps opens the Store instead of running: skip it.
    $cands = @()
    foreach ($c in @(Get-Command python, python3 -All -ErrorAction SilentlyContinue)) {
        if ($c.Source -notmatch '\\WindowsApps\\') { $cands += ,@($c.Source, @()) }
    }
    $pyl = Get-Command py -ErrorAction SilentlyContinue | Select-Object -First 1
    if ($pyl) { $cands += ,@($pyl.Source, @('-3')) }
    foreach ($d in @(Get-ChildItem "$env:LOCALAPPDATA\Programs\Python\Python3*", "$env:ProgramFiles\Python3*" -Directory -ErrorAction SilentlyContinue | Sort-Object Name -Descending)) {
        $exe = Join-Path $d.FullName 'python.exe'
        if (Test-Path $exe) { $cands += ,@($exe, @()) }
    }
    foreach ($c in $cands) {
        $v = Python-Version $c[0] $c[1]
        if ($v -and $v -ge [version]'3.11') {
            if ($c[1].Count -eq 0) { return $c[0] }
            # the py launcher: resolve the real interpreter so every later call is plain "python.exe args"
            return (& $c[0] @($c[1]) -c "import sys;print(sys.executable)" | Out-String).Trim()
        }
    }
    return $null
}
function Find-VisualStudio {
    $vswhere = Join-Path ${env:ProgramFiles(x86)} 'Microsoft Visual Studio\Installer\vswhere.exe'
    if (-not (Test-Path $vswhere)) { return $null }
    $vs = & $vswhere -latest -products * -requires Microsoft.VisualStudio.Component.VC.Tools.x86.x64 -property installationPath 2>$null | Select-Object -First 1
    if ($vs) { return $vs } else { return $null }
}
function Find-Clang($vs) {
    if ($env:OPENRAC_CLANG -and (Test-Path $env:OPENRAC_CLANG)) { return $env:OPENRAC_CLANG }
    $c = Get-Command clang -ErrorAction SilentlyContinue | Select-Object -First 1
    if ($c) { return $c.Source }
    $paths = @("$env:ProgramFiles\LLVM\bin\clang.exe", "$env:USERPROFILE\scoop\apps\llvm\current\bin\clang.exe")
    if ($vs) { $paths += @("$vs\VC\Tools\Llvm\x64\bin\clang.exe", "$vs\VC\Tools\Llvm\bin\clang.exe") }
    foreach ($p in $paths) { if (Test-Path $p) { return $p } }
    return $null
}

Write-Host 'OpenRAC Deadlocked: build the PC port from your own disc' -ForegroundColor Cyan
Write-Host 'Everything this makes stays on this PC. Never upload the game, its folders or your disc image.'

if (-not ([Environment]::Is64BitOperatingSystem -and $env:OS -eq 'Windows_NT')) { Fail 'This needs 64-bit Windows 10 or 11.' }

Step 'Checking prerequisites'
$git = Find-Git
if (-not $git) {
    Warn 'Git is missing (it fetches the port''s source).'
    if (Ask 'Install Git now with WinGet?') { Winget-Install 'Git.Git'; $git = Find-Git }
    if (-not $git) { Fail 'Git is needed: https://git-scm.com/download/win' }
}
Info "OK  Git              $git"

$python = Find-Python
if (-not $python) {
    Warn 'Python 3.11 or newer is missing (the port''s tools are written in Python).'
    if (Ask 'Install Python 3.12 now with WinGet (for this user, no administrator needed)?') {
        Winget-Install 'Python.Python.3.12' @('--scope', 'user'); $python = Find-Python
    }
    if (-not $python) { Fail 'Python 3.11+ is needed: https://www.python.org/downloads/ (tick "Add python.exe to PATH").' }
}
Info "OK  Python           $python ($(Python-Version $python))"

# Visual Studio's C++ tools and Clang: OpenRAC's build_port.py installs them with WinGet when they are missing
# (Build Tools 2022 with the C++ workload, LLVM, and CMake/Ninja if Visual Studio lacks them). Ask first, here.
$vs = Find-VisualStudio
$clang = Find-Clang $vs
$installDeps = $true
$toInstall = @()
if (-not $vs) { $toInstall += 'Visual Studio 2022 Build Tools with "Desktop development with C++" (about 3 to 7 GB, on C:)' }
if (-not $clang) { $toInstall += 'LLVM / Clang (about 2 GB)' }
if ($vs) { Info "OK  Visual Studio C++ $vs" }
if ($clang) { Info "OK  Clang            $clang" }
if ($toInstall.Count -gt 0) {
    Warn 'Missing compilers:'; $toInstall | ForEach-Object { Warn "  - $_" }
    if (Ask 'Let the build install them with WinGet when it gets there (Windows will ask for administrator permission)?') {
        Info 'They will be installed at the start of the build step.'
    } else {
        $installDeps = $false
        if (-not $CheckOnly) { Fail 'Install them by hand (see docs\BUILD_FROM_DISC.md), then run this again.' }
    }
}

$ramGb = [math]::Round((Get-CimInstance Win32_ComputerSystem).TotalPhysicalMemory / 1GB, 1)
$freeRamGb = [math]::Round((Get-CimInstance Win32_OperatingSystem).FreePhysicalMemory / 1MB, 1)
if ($ramGb -lt 12) { Warn "Only $ramGb GB of RAM: the build will use few workers and be slow (16 GB advised)." }
else { Info "OK  RAM              $ramGb GB ($freeRamGb GB free now)" }

$destFull = [IO.Path]::GetFullPath($Dest)
$drive = Get-PSDrive -Name $destFull.Substring(0, 1) -ErrorAction SilentlyContinue
$already = Test-Path (Join-Path $destFull 'OpenRAC\port\build')
if ($drive) {
    $freeGb = [math]::Round($drive.Free / 1GB, 1)
    if ($freeGb -lt $NeedFreeGb -and -not $already) { Fail "Only $freeGb GB free on $($drive.Name): ($NeedFreeGb GB needed). Free some space or pass -Dest on another drive." }
    Info "OK  Free disk        $freeGb GB on $($drive.Name):"
}
if ($CheckOnly) { Write-Host "`nCheck done."; exit 0 }

# ---------------------------------------------------------------- the disc
if (-not $Iso) {
    Add-Type -AssemblyName System.Windows.Forms
    $dlg = New-Object System.Windows.Forms.OpenFileDialog
    $dlg.Title = 'Pick your Ratchet: Deadlocked (NTSC-U, SCUS-97465) disc image'
    $dlg.Filter = 'Disc image or archive (*.iso;*.zip;*.7z;*.rar)|*.iso;*.zip;*.7z;*.rar|All files (*.*)|*.*'
    if ($dlg.ShowDialog() -ne [System.Windows.Forms.DialogResult]::OK) { Fail 'No disc image picked.' }
    $Iso = $dlg.FileName
}
if (-not (Test-Path -LiteralPath $Iso -PathType Leaf)) { Fail "Disc image not found: $Iso" }
$Iso = (Resolve-Path -LiteralPath $Iso).Path
# A disc image that came zipped (.zip/.7z/.rar): take the .iso out of it first. Windows' own tar (bsdtar) reads all three.
if ([IO.Path]::GetExtension($Iso).ToLower() -in '.zip', '.7z', '.rar') {
    $unz = Join-Path $destFull 'disc_from_archive'
    $inside = Get-ChildItem -LiteralPath $unz -Recurse -Filter *.iso -ErrorAction SilentlyContinue | Sort-Object Length -Descending | Select-Object -First 1
    if (-not $inside) {
        New-Item -ItemType Directory -Force $unz | Out-Null
        Info "Taking the disc image out of $([IO.Path]::GetFileName($Iso)) (a few minutes)"
        & tar.exe -xf $Iso -C $unz
        if ($LASTEXITCODE -ne 0) { Fail "Could not open $Iso. Extract the .iso from it yourself (7-Zip), then pick the .iso." }
        $inside = Get-ChildItem -LiteralPath $unz -Recurse -Filter *.iso | Sort-Object Length -Descending | Select-Object -First 1
    }
    if (-not $inside) { Fail "No .iso inside $Iso. Only a whole .iso disc image works (not .bin/.cue, .chd or loose files)." }
    $Iso = $inside.FullName
}
if ([IO.Path]::GetExtension($Iso).ToLower() -ne '.iso') { Info "Note: '$([IO.Path]::GetFileName($Iso))' is not an .iso - if step 2 refuses it, convert/extract it to a plain .iso first." }
$isoGb = [math]::Round((Get-Item -LiteralPath $Iso).Length / 1GB, 2)
Info "Disc image: $Iso ($isoGb GB). Its files are checked against the known NTSC-U disc in step 2."

New-Item -ItemType Directory -Force $destFull | Out-Null
$src = Join-Path $destFull 'OpenRAC'
$data = Join-Path $destFull 'data'
$levels = Join-Path $src 'assets\port\rac4\ntsc'
$logFile = Join-Path $destFull 'build-from-disc.log'
try { Start-Transcript -Path $logFile -Append | Out-Null } catch { }

if ($LowPriority) {
    try { (Get-Process -Id $PID).PriorityClass = 'BelowNormal'; Info 'Running at BelowNormal priority (the tools started below inherit it).' } catch { }
}
# Code translation (hostgen) runs several Python workers that each hold a lot of memory: one per ~3 GB of RAM, at most
# the number of CPU threads. The compile step picks its own job count unless -Jobs says otherwise.
if ($HostgenJobs -le 0) {
    $HostgenJobs = [math]::Max(1, [math]::Min([Environment]::ProcessorCount, [math]::Floor($ramGb / 3)))
}
$env:HOSTGEN_JOBS = "$HostgenJobs"
if ($Jobs -gt 0) { $env:OPENRAC_BUILD_JOBS = "$Jobs" }
Info "Code translation workers: $HostgenJobs$(if ($Jobs -gt 0) { "; compile jobs: $Jobs" })"

# ---------------------------------------------------------------- 1. source
Step "1/4 Fetching the port's source ($Branch @ $($PinnedCommit.Substring(0,9)))"
Timed 'source' {
    if (-not (Test-Path (Join-Path $src '.git'))) {
        # A partial clone (file contents fetched only for the commit checked out) is far smaller than the full history.
        Run $git @('clone', '--filter=blob:none', '--no-checkout', '--branch', $Branch, $ForkUrl, $src) $destFull
    }
    Push-Location $src
    $have = (& $git rev-parse --verify --quiet "$PinnedCommit^{commit}" 2>$null)
    Pop-Location
    if ($Update -or -not $have) { Run $git @('fetch', '--filter=blob:none', 'origin', $Branch) $src }
    Push-Location $src
    $have = (& $git rev-parse --verify --quiet "$PinnedCommit^{commit}" 2>$null)
    Pop-Location
    if (-not $have) { Run $git @('fetch', '--filter=blob:none', 'origin', $PinnedCommit) $src }
    Run $git @('-c', 'advice.detachedHead=false', 'checkout', '--quiet', $PinnedCommit) $src
    Info 'Fetching the decompilation sources at their pinned commits (large; be patient)'
    Run $python @('tools\sources.py', 'init') $src
}

# ---------------------------------------------------------------- 2. disc + levels
Step '2/4 Unpacking and checking your disc'
Timed 'disc' {
    $info = Join-Path $data 'iso_data\rac4\buildinfo.json'
    # A half-finished earlier unpack (or an antivirus that removed the game program) leaves buildinfo.json without
    # SCUS_974.65: unpack again instead of stopping later. (playtester issue #1, 2026-12-14)
    if ((Test-Path $info) -and -not (Test-Path (Join-Path $data 'iso_data\rac4\SCUS_974.65'))) {
        Info 'The earlier unpack is incomplete (the game program is missing) - unpacking your disc again.'
        Remove-Item -LiteralPath (Join-Path $data 'iso_data') -Recurse -Force -ErrorAction SilentlyContinue
    }
    if ((Test-Path $info) -and -not $Update) {
        Info "Already unpacked ($info). Delete the data folder to unpack again."
    } else {
        # extractor.py exits 1 with "4002 ... SHA-1" for a disc that is not the NTSC-U release.
        Push-Location $src
        & $python tools\extractor.py $Iso --game rac4 --extract --validate --proj-path $data
        $code = $LASTEXITCODE
        Pop-Location
        if ($code -ne 0) { Fail 'Your disc image was not accepted (see the line above). Only Ratchet: Deadlocked NTSC-U (SCUS-97465), dumped whole as .iso, works.' }
    }
}
if (-not $SkipLevels) {
    Step '2/4 Exporting the 47 levels from your disc (5 minutes on a fast PC, up to ~70 on a laptop; it may print nothing for a while - let it run)'
    Timed 'levels' {
        $done = Join-Path $destFull 'levels-exported.txt'
        if ((Test-Path $done) -and (Test-Path $levels) -and -not $Update) {
            Info "Already exported ($levels). Pass -Update after a release note says the levels changed."
        } else {
            Remove-Item $done -ErrorAction SilentlyContinue
            Run $python @('extractor\extract.py', 'port', $Iso, 'assets\port\rac4\ntsc', '--replace') $src
            Set-Content -Path $done -Value $PinnedCommit -Encoding ascii
        }
    }
}

# The code the decompilation has only as assembly is translated from your disc's own game program and level programs.
# The build reads them where the decompilation's setup puts them (hostgen.json "asm" "retail"): the unpacked game program
# as baserom\SCUS_974.65.elf and the level dumps in baserom\levels_dump, both made here from your disc.
Step '2/4 Preparing the game program and level programs from your disc'
Timed 'programs' {
    $decomp = Join-Path $src 'games\rac4\decomp'
    $baserom = Join-Path $decomp 'baserom'
    New-Item -ItemType Directory -Force $baserom | Out-Null
    $elf = Join-Path $baserom 'SCUS_974.65.elf'
    $unpacked = Join-Path $data 'iso_data\rac4\SCUS_974.65'   # extractor.py: the game's ELF unpacked from the loader
    if (-not (Test-Path $unpacked)) { Fail "The unpacked game program is missing ($unpacked) right after unpacking your disc. Usually an antivirus (Windows Defender) removed it: check Windows Security > Protection history, allow the file, add $destFull to the exclusions, delete the data folder and run this again. Also make sure the disc image is Ratchet: Deadlocked NTSC-U (SCUS-97465)." }
    Copy-Item -LiteralPath $unpacked -Destination $elf -Force
    $cfg = Get-Content (Join-Path $src 'port\game\rac4-ntsc\hostgen.json') -Raw | ConvertFrom-Json
    $want = @($cfg.asm.retail.make_dump.levels)
    $dump = Join-Path $baserom 'levels_dump'
    $missing = @($want | Where-Object { -not (Test-Path (Join-Path $dump ('level_{0:D2}\manifest.json' -f [int]$_))) })
    if ($missing.Count -eq 0) {
        Info "Level dumps already made ($($want.Count) levels)."
    } else {
        # The decompilation's folder in full: the tool runs the decompilation's own levels.py from inside it.
        $dumpArgs = @('port\tools\hostgen\levels_dump.py', $decomp, '--iso', $Iso)
        foreach ($n in $missing) { $dumpArgs += @('--level', "$n") }
        Run $python $dumpArgs $src
        $still = @($want | Where-Object { -not (Test-Path (Join-Path $dump ('level_{0:D2}\manifest.json' -f [int]$_))) })
        if ($still.Count -gt 0) { Fail "Level dumps were not made for level(s) $($still -join ', '). See the output above." }
    }
}

if ($NoBuild) {
    Write-Host ("`nSource, disc and levels are ready ({0}). Run this again without -NoBuild to build." -f (($times.GetEnumerator() | ForEach-Object { "$($_.Key) $($_.Value) s" }) -join ', '))
    [ordered]@{ commit = $PinnedCommit; seconds = $times; stage = 'prepared' } | ConvertTo-Json | Set-Content -Path (Join-Path $destFull 'prepare-times.json') -Encoding utf8
    try { Stop-Transcript | Out-Null } catch { }
    exit 0
}

# ---------------------------------------------------------------- 3. build
Step '3/4 Building the game (first time: about 15 to 40 minutes, over an hour on a laptop)'
Timed 'build' {
    # Use Visual Studio's own CMake and Ninja, ahead of any other on PATH: a CMake from MSYS2/MinGW/WinLibs downloads
    # with its own certificate list and fails the library downloads ("SSL peer certificate ... status_code: 60").
    $vsCmake = if ($vs) { Join-Path $vs 'Common7\IDE\CommonExtensions\Microsoft\CMake' } else { $null }
    if ($vsCmake -and (Test-Path "$vsCmake\CMake\bin\cmake.exe")) {
        $env:Path = "$vsCmake\CMake\bin;$vsCmake\Ninja;$env:Path"
        Info "CMake: $vsCmake\CMake\bin\cmake.exe"
        # A build folder another CMake configured keeps using that CMake: start that folder again unless it ever finished.
        $cacheFile = Join-Path $src 'port\build\release\CMakeCache.txt'
        if ((Test-Path $cacheFile) -and -not (Test-Path (Join-Path $src 'port\build\release\openrac-build.json'))) {
            $line = Select-String -Path $cacheFile -Pattern '^CMAKE_COMMAND:INTERNAL=(.*)$' | Select-Object -First 1
            if ($line -and ([IO.Path]::GetFullPath($line.Matches[0].Groups[1].Value) -ne [IO.Path]::GetFullPath("$vsCmake\CMake\bin\cmake.exe"))) {
                Warn "The unfinished build folder was set up with another CMake ($($line.Matches[0].Groups[1].Value)); starting it again."
                Remove-Item -Recurse -Force (Join-Path $src 'port\build\release')
            }
        }
    }
    # The install folder was moved (e.g. C: -> D:): CMake refuses a build folder configured at another path, so set it up again.
    $cacheFile = Join-Path $src 'port\build\release\CMakeCache.txt'
    if (Test-Path $cacheFile) {
        $line = Select-String -Path $cacheFile -Pattern '^CMAKE_CACHEFILE_DIR:INTERNAL=(.*)$' | Select-Object -First 1
        $here2 = [IO.Path]::GetFullPath((Join-Path $src 'port\build\release')).TrimEnd('\')
        if ($line -and ([IO.Path]::GetFullPath($line.Matches[0].Groups[1].Value.Replace('/', '\')).TrimEnd('\') -ne $here2)) {
            Warn "The build folder was set up at $($line.Matches[0].Groups[1].Value) (the install was moved); building it again here."
            Remove-Item -Recurse -Force (Join-Path $src 'port\build\release')
        }
    }
    # build_port.py --disc (hostgen reading the disc image directly) is not what the team builds and test with, and
    # stops at this commit (func_0043FC30 signature): build from the program and dumps prepared above instead.
    $cacheFile = Join-Path $src 'port\build\release\CMakeCache.txt'
    if (-not $RetailImage -and (Test-Path $cacheFile)) {
        $text = Get-Content $cacheFile
        if ($text -match '^OPENRAC_RAC4_NTSC_RETAIL_IMAGE:FILEPATH=.+$') {
            Info 'Forgetting the disc image an earlier -RetailImage build set (the build folder kept it).'
            $text -replace '^(OPENRAC_RAC4_NTSC_RETAIL_IMAGE:FILEPATH=).+$', '$1' | Set-Content $cacheFile -Encoding ascii
        }
    }
    $build = @('tools\build_port.py', 'rac4-ntsc')
    if ($RetailImage) { $build += @('--disc', $Iso) }
    if ($Clean) { $build += '--clean' }
    if (-not $installDeps) { $build += '--no-install-deps' }
    Run $python $build $src
}
$exe = Join-Path $src 'port\build\release\openrac-rac4-ntsc.exe'
if (-not (Test-Path $exe)) { Fail "The build finished but $exe is missing. Check the output above." }
$stamp = Join-Path $src 'port\build\release\openrac-build.json'
$builtCommit = $null
if (Test-Path $stamp) { $builtCommit = (Get-Content $stamp -Raw | ConvertFrom-Json).commit }
if ($builtCommit -and $builtCommit -ne $PinnedCommit) { Warn "The build says it is of $builtCommit, not $PinnedCommit (local changes?)." }

# ---------------------------------------------------------------- 4. play shortcut
Step '4/4 Play shortcut'
Copy-Item (Join-Path $here 'play.ps1') (Join-Path $destFull 'play.ps1') -Force
@{ Root = $destFull; Exe = $exe; Data = $data; Levels = $levels; Commit = $PinnedCommit; Built = (Get-Date).ToString('s') } |
    ConvertTo-Json | Set-Content -Path (Join-Path $destFull 'paths.json') -Encoding utf8
# A .cmd next to play.ps1 that finds its own folder: keeps working if the install folder is moved to another drive.
Set-Content -Path (Join-Path $destFull 'Play Deadlocked.cmd') -Encoding ascii -Value "@echo off`r`npowershell -NoProfile -ExecutionPolicy Bypass -File `"%~dp0play.ps1`" -Dest `"%~dp0.`"`r`n"
$shell = New-Object -ComObject WScript.Shell
$targets = @(Join-Path $destFull 'Play Deadlocked.lnk')
if (-not $NoDesktopShortcut) { $targets += (Join-Path ([Environment]::GetFolderPath('Desktop')) 'Play Deadlocked (OpenRAC).lnk') }
foreach ($lnk in $targets) {
    $s = $shell.CreateShortcut($lnk)
    $s.TargetPath = (Get-Command powershell).Source
    $s.Arguments = "-NoProfile -ExecutionPolicy Bypass -File `"$(Join-Path $destFull 'play.ps1')`" -Dest `"$destFull`""
    $s.WorkingDirectory = $destFull
    $s.IconLocation = "$exe,0"
    $s.Description = 'Ratchet: Deadlocked PC port (OpenRAC), built from your disc'
    $s.Save()
    Info "Shortcut: $lnk"
}

$times['total'] = [math]::Round(((Get-Date) - $started).TotalSeconds)
$sizeGb = [math]::Round(((Get-ChildItem $destFull -Recurse -File -Force -ErrorAction SilentlyContinue | Measure-Object Length -Sum).Sum) / 1GB, 1)
[ordered]@{ commit = $PinnedCommit; seconds = $times; folder_gb = $sizeGb; hostgen_jobs = $HostgenJobs; finished = (Get-Date).ToString('s') } |
    ConvertTo-Json | Set-Content -Path (Join-Path $destFull 'build-times.json') -Encoding utf8

Step 'Done'
Write-Host ("Built commit {0} in {1:N0} min; the folder holds {2} GB." -f $PinnedCommit.Substring(0, 9), ($times['total'] / 60), $sizeGb)
Write-Host 'Play: double-click "Play Deadlocked" (or run play.ps1 in that folder).'
Write-Host 'Do not upload anything from this folder: it is derived from your disc.'
try { Stop-Transcript | Out-Null } catch { }
