# SPDX-License-Identifier: GPL-3.0-or-later
# Checks that this PC has what building the Deadlocked port from your own disc needs.
# Changes nothing. Prints OK / MISSING per item and exits 1 if anything required is missing.
#   powershell -ExecutionPolicy Bypass -File scripts\check-prereqs.ps1 [-Iso "D:\game.iso"] [-Dest C:\openrac-deadlocked]
param([string]$Iso = '', [string]$Dest = 'C:\openrac-deadlocked')

$ErrorActionPreference = 'Continue'
$missing = 0

function Report($ok, $name, $detail) {
    if ($ok) { Write-Host ("  OK       {0,-26} {1}" -f $name, $detail) }
    else { Write-Host ("  MISSING  {0,-26} {1}" -f $name, $detail) -ForegroundColor Yellow; $script:missing++ }
}
function Find-Cmd($name) { $c = Get-Command $name -ErrorAction SilentlyContinue | Select-Object -First 1; if ($c) { $c.Source } else { $null } }

Write-Host 'OpenRAC Deadlocked playtest: prerequisites'

Report ([Environment]::Is64BitOperatingSystem -and $env:OS -eq 'Windows_NT') 'Windows 64-bit' $env:OS

$git = Find-Cmd 'git'
Report ($null -ne $git) 'Git' $(if ($git) { $git } else { 'winget install Git.Git' })

$py = Find-Cmd 'python'
$pyOk = $false; $pyVer = ''
if ($py) {
    $pyVer = (& python --version 2>&1 | Out-String).Trim()
    if ($pyVer -match 'Python (\d+)\.(\d+)') { $pyOk = ([int]$Matches[1] -gt 3) -or ([int]$Matches[1] -eq 3 -and [int]$Matches[2] -ge 11) }
}
Report $pyOk 'Python 3.11+' $(if ($pyVer) { $pyVer } else { 'winget install Python.Python.3.12' })

$vswhere = Join-Path ${env:ProgramFiles(x86)} 'Microsoft Visual Studio\Installer\vswhere.exe'
$vs = $null
if (Test-Path $vswhere) {
    $vs = (& $vswhere -latest -products * -requires Microsoft.VisualStudio.Component.VC.Tools.x86.x64 -property installationPath 2>$null | Select-Object -First 1)
}
Report ([bool]$vs) 'Visual Studio C++ tools' $(if ($vs) { $vs } else { 'install VS 2022 Build Tools, workload "Desktop development with C++"' })

$clang = $env:OPENRAC_CLANG
if (-not $clang) { $clang = Find-Cmd 'clang' }
if (-not $clang) {
    foreach ($p in @("$env:ProgramFiles\LLVM\bin\clang.exe", "$env:USERPROFILE\scoop\apps\llvm\current\bin\clang.exe")) { if (Test-Path $p) { $clang = $p; break } }
}
Report ([bool]$clang) 'LLVM / Clang' $(if ($clang) { $clang } else { 'winget install LLVM.LLVM' })

$destRoot = Split-Path -Qualifier $Dest
if (-not $destRoot) { $destRoot = (Get-Location).Drive.Name + ':' }
$drive = Get-PSDrive -Name $destRoot.TrimEnd(':') -ErrorAction SilentlyContinue
if ($drive) {
    $freeGb = [math]::Round($drive.Free / 1GB, 1)
    Report ($freeGb -ge 25) 'Free disk (25 GB)' ("$freeGb GB free on $destRoot")
}

$ram = [math]::Round((Get-CimInstance Win32_ComputerSystem).TotalPhysicalMemory / 1GB, 1)
Report ($ram -ge 12) 'RAM (16 GB advised)' "$ram GB"

if ($Iso) {
    Report (Test-Path -LiteralPath $Iso) 'Disc image' $Iso
}

if ($missing -gt 0) { Write-Host "`n$missing item(s) missing. See docs\BUILD_FROM_DISC.md." -ForegroundColor Yellow; exit 1 }
Write-Host "`nAll good."
