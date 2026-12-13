# SPDX-License-Identifier: GPL-3.0-or-later
# Starts the Deadlocked port you built with build-from-disc.ps1, with the logging playtests need.
#   powershell -ExecutionPolicy Bypass -File scripts\play.ps1 [-Dest C:\openrac-deadlocked] [-TestMenu] [-SkipMovies] []
param(
    [string]$Dest = 'C:\openrac-deadlocked',
    [switch]$TestMenu,     # press L in game: jump to a planet's challenge, god mode, infinite ammo (say so in your report)
    [switch]$SkipMovies    # skip the intro movies
)
$ErrorActionPreference = 'Stop'

$paths = Join-Path $Dest 'paths.json'
if (-not (Test-Path $paths)) { throw "No build found in $Dest. Run build-from-disc.ps1 first." }
$p = Get-Content $paths -Raw | ConvertFrom-Json
if (-not (Test-Path $p.Exe)) { throw "The game is missing: $($p.Exe). Run build-from-disc.ps1 again." }

$cards  = Join-Path $Dest 'cards'
$states = Join-Path $p.Data 'savestates'
New-Item -ItemType Directory -Force $cards, $states | Out-Null

# F8 writes a save state (the exact moment of a bug) into this folder.
$env:OPENRAC_SAVESTATE_HOTKEY_DIR = $states
if ($TestMenu) { $env:OPENRAC_TEST_MENU = '1' }

$gameArgs = @('--data', $p.Data, '--levels', $p.Levels, '--cards', $cards, '--window')
if ($SkipMovies) { $gameArgs += '--skip-movies' }

Write-Host "Build commit: $($p.Commit)"
Write-Host "Log:          $(Join-Path $p.Data 'openrac-rac4-ntsc.log')"
Write-Host "Crash files:  $(Join-Path $p.Data 'crashes')"
Write-Host "Save states:  $states   (F8 in the game; do NOT attach them to issues)"
Write-Host 'Saves:        ' $cards
& $p.Exe @gameArgs
Write-Host "`nGame closed (exit code $LASTEXITCODE). Report problems at https://github.com/hdglifezach/openrac-deadlocked/issues"
