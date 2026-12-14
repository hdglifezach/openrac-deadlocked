# SPDX-License-Identifier: GPL-3.0-or-later
# Starts the Deadlocked port you built with build-from-disc.ps1, with the logging playtests need.
# build-from-disc.ps1 copies this file into the build folder and points the "Play Deadlocked" shortcut at it.
#   powershell -ExecutionPolicy Bypass -File play.ps1 [-Dest C:\openrac-deadlocked] [-TestMenu] [-SkipMovies]
param(
    [string]$Dest = '',
    [switch]$TestMenu,     # press L in game: jump to a planet's challenge, god mode, infinite ammo (say so in your report)
    [switch]$SkipMovies    # skip the intro movies
)
$ErrorActionPreference = 'Stop'

# next to this script (the copy in the build folder) when -Dest is empty or has no build (e.g. the folder was moved
# from C: to D: and an old shortcut still names C:), else the default build folder
$mine = Split-Path -Parent $MyInvocation.MyCommand.Path
if (-not $Dest -or -not (Test-Path (Join-Path $Dest 'paths.json'))) {
    $Dest = if (Test-Path (Join-Path $mine 'paths.json')) { $mine } elseif ($Dest) { $Dest } else { 'C:\openrac-deadlocked' }
}
$Dest = [IO.Path]::GetFullPath($Dest).TrimEnd([char]92)
$paths = Join-Path $Dest 'paths.json'
if (-not (Test-Path $paths)) { throw "No build found in $Dest. Run build-from-disc.ps1 first." }
$p = Get-Content $paths -Raw | ConvertFrom-Json
# The folder was moved since the build: point the saved paths at where it is now.
$oldRoot = if ($p.PSObject.Properties['Root']) { $p.Root } else { $i = $p.Exe.IndexOf('\OpenRAC\port'); if ($i -gt 0) { $p.Exe.Substring(0, $i) } else { $null } }
if ($oldRoot -and ($oldRoot.TrimEnd([char]92) -ne $Dest)) {
    foreach ($k in 'Exe', 'Data', 'Levels') {
        $v = $p.$k
        if ($v -and -not (Test-Path $v) -and $v.StartsWith($oldRoot, [StringComparison]::OrdinalIgnoreCase)) { $p.$k = $Dest + $v.Substring($oldRoot.TrimEnd([char]92).Length) }
    }
}
if (-not (Test-Path $p.Exe)) { throw "The game is missing: $($p.Exe). Run build-from-disc.ps1 again." }

$cards  = Join-Path $Dest 'cards'
$states = Join-Path $p.Data 'savestates'
New-Item -ItemType Directory -Force $cards, $states | Out-Null

# Save backup: before every start, the memory cards are copied to cards_backups\<date_time> (the newest 20 are kept).
# It should never be needed; it is there in case a save goes wrong while playing or after an update.
if (Get-ChildItem $cards -Recurse -File -ErrorAction SilentlyContinue | Select-Object -First 1) {
    $backups = Join-Path $Dest 'cards_backups'
    $bk = Join-Path $backups (Get-Date -Format 'yyyy-MM-dd_HH-mm-ss')
    New-Item -ItemType Directory -Force $bk | Out-Null
    Copy-Item -Recurse (Join-Path $cards '*') $bk
    Get-ChildItem $backups -Directory | Sort-Object Name -Descending | Select-Object -Skip 20 | Remove-Item -Recurse -Force
}

# F8 writes a save state (the exact moment of a bug) into this folder.
$env:OPENRAC_SAVESTATE_HOTKEY_DIR = $states
if ($TestMenu) { $env:OPENRAC_TEST_MENU = '1' }

$gameArgs = @('--data', $p.Data, '--levels', $p.Levels, '--cards', $cards, '--window')
if ($SkipMovies) { $gameArgs += '--skip-movies' }

Write-Host "Build commit: $($p.Commit)"
Write-Host "Log:          $(Join-Path $p.Data 'openrac-rac4-ntsc.log')"
Write-Host "Crash files:  $(Join-Path $p.Data 'crashes')"
Write-Host "Save states:  $states   (F8 in the game; do NOT attach them to issues)"
Write-Host "Saves:        $cards   (backed up to cards_backups\ before every start)"
& $p.Exe @gameArgs
Write-Host "`nGame closed (exit code $LASTEXITCODE). Report problems at https://github.com/hdglifezach/openrac-deadlocked/issues"
