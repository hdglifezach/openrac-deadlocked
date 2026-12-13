# SPDX-License-Identifier: GPL-3.0-or-later
# Copyright (c) 2026 the openrac-deadlocked contributors
#
# DRAFT, not yet run end to end by an outside tester (see docs\BUILD_FROM_DISC.md).
#
# Builds the Ratchet: Deadlocked (NTSC-U) PC port on THIS computer from YOUR OWN disc image:
#   1. clones the port's source (a fork of OpenRAC, GPL-3.0-or-later) at the pinned commit,
#   2. unpacks and checks your disc (tools\extractor.py), exports the 47 levels (extractor\extract.py),
#   3. builds the game with OpenRAC's own build_port.py (translating the code the decompilation lacks FROM YOUR DISC).
# Nothing here downloads or contains game data, and nothing it makes may be uploaded: the exe is derived from your disc.
#
#   powershell -ExecutionPolicy Bypass -File scripts\build-from-disc.ps1 -Iso "D:\Ratchet Deadlocked.iso" [-Dest C:\openrac-deadlocked] [-Clean] [-Update]
param(
    [Parameter(Mandatory = $true)][string]$Iso,
    [string]$Dest = 'C:\openrac-deadlocked',
    [switch]$Clean,        # rebuild everything (build_port.py --clean)
    [switch]$Update,       # fetch and move an existing checkout to $PinnedCommit
    [switch]$SkipLevels,   # the levels are already exported and did not change
    [switch]$CheckOnly     # only run the prerequisite check
)

$ErrorActionPreference = 'Stop'

# The exact source this hub was tested with. Bump it (and note it in the README) when testers should move to a new build.
$ForkUrl      = 'https://github.com/hdglifezach/OpenRAC.git'
$Branch       = 'rac4-bootcamp-wip'
$PinnedCommit = '162eb5f77b3f2ccde9ff6c33f47cec79b30207de'   # TODO(release): replace with the tagged playtest commit

$here = Split-Path -Parent $MyInvocation.MyCommand.Path
$src  = Join-Path $Dest 'OpenRAC'
$data = Join-Path $Dest 'data'

function Step($text) { Write-Host "`n=== $text ===" -ForegroundColor Cyan }
function Run($exe, [string[]]$arguments, $cwd) {
    Push-Location $cwd
    try {
        & $exe @arguments
        if ($LASTEXITCODE -ne 0) { throw "$exe $($arguments -join ' ') failed with exit code $LASTEXITCODE" }
    } finally { Pop-Location }
}

if (-not (Test-Path -LiteralPath $Iso)) { throw "Disc image not found: $Iso" }
$Iso = (Resolve-Path -LiteralPath $Iso).Path

Step 'Checking prerequisites'
& powershell -NoProfile -ExecutionPolicy Bypass -File (Join-Path $here 'check-prereqs.ps1') -Iso $Iso -Dest $Dest
if ($LASTEXITCODE -ne 0) { throw 'Install what is missing (docs\BUILD_FROM_DISC.md), then run this again.' }
if ($CheckOnly) { return }

New-Item -ItemType Directory -Force $Dest | Out-Null

Step "Fetching the port's source ($Branch @ $($PinnedCommit.Substring(0,9)))"
if (-not (Test-Path (Join-Path $src '.git'))) {
    Run 'git' @('clone', '--branch', $Branch, $ForkUrl, $src) $Dest
} elseif ($Update) {
    Run 'git' @('fetch', 'origin', $Branch) $src
}
Run 'git' @('checkout', '--quiet', $PinnedCommit) $src
Run 'python' @('tools\sources.py', 'init') $src      # decompilation submodules at their pins (large; be patient)

Step 'Unpacking and checking your disc'
# TODO: confirm tools\extractor.py's exit code when the SHA-1 does not match (the launcher shows it as "not a supported disc").
Run 'python' @('tools\extractor.py', $Iso, '--game', 'rac4', '--extract', '--validate', '--proj-path', $data) $src

if (-not $SkipLevels) {
    Step 'Exporting the levels from your disc (a few minutes, a few GB, once)'
    Run 'python' @('extractor\extract.py', 'port', $Iso, 'assets\port\rac4\ntsc', '--replace') $src
}

Step 'Building the game (first time: 15 to 35 minutes)'
$build = @('tools\build_port.py', 'rac4-ntsc', '--disc', $Iso)
if ($Clean) { $build += '--clean' }
Run 'python' $build $src

$exe = Join-Path $src 'port\build\release\openrac-rac4-ntsc.exe'
if (-not (Test-Path $exe)) { throw "The build finished but $exe is missing. Check the output above." }

# Remember where everything is for play.ps1
@{ Exe = $exe; Data = $data; Levels = (Join-Path $src 'assets\port\rac4\ntsc'); Commit = $PinnedCommit } |
    ConvertTo-Json | Set-Content -Path (Join-Path $Dest 'paths.json') -Encoding utf8

Step 'Done'
Write-Host "Built commit $($PinnedCommit.Substring(0,9)). Play with:"
Write-Host "  powershell -ExecutionPolicy Bypass -File `"$here\play.ps1`" -Dest `"$Dest`""
Write-Host 'Do not upload anything from this folder: it is derived from your disc.'

# TODO: a full-clean-machine run (fresh Windows VM) and a non-NVIDIA GPU run are still to be done.
# TODO: let build_port.py install a portable Clang/Ninja/CMake itself when absent (it can already install some; see tools\build_port_tools.py).
# TODO: verify the build's openrac-build.json "commit" equals $PinnedCommit and refuse to run an older exe.
