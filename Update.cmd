@echo off
rem Ratchet: Deadlocked PC - updater. Double-click it from anywhere (it doesn't need to sit next to anything).
rem It downloads the newest playtest kit from GitHub (scripts only, no game data), then runs the same update as
rem "Build-From-Disc.cmd -Update": your saves are backed up and kept, and the port is rebuilt from YOUR own disc in the
rem install folder you chose before (it asks if it doesn't know it).
rem Options: Update.cmd -DryRun (only check, change nothing)   Update.cmd -Clean (full rebuild)
powershell -NoProfile -ExecutionPolicy Bypass -Command "$f='%~f0'; & ([scriptblock]::Create(((Get-Content -LiteralPath $f -Raw) -split ('#__'+'PS__'), 2)[1]))" %*
echo.
pause
exit /b

#__PS__
$ErrorActionPreference = 'Stop'
$passArgs = @($args | Where-Object { $_ })
$dry = $passArgs -contains '-DryRun'
$passArgs = @($passArgs | Where-Object { $_ -ne '-DryRun' })
$repo = 'hdglifezach/openrac-deadlocked'
$assetName = 'OpenRAC-Deadlocked-Playtest.zip'
$home2 = Join-Path $env:LOCALAPPDATA 'openrac-deadlocked'
$kit = Join-Path $home2 'kit'
$remember = Join-Path $home2 'install-location.txt'

Write-Host 'Ratchet: Deadlocked PC - updater' -ForegroundColor Cyan
if (Test-Path $remember) { Write-Host "Your install: $((Get-Content $remember -TotalCount 1).Trim())" }
else { Write-Host 'Your install folder is not remembered yet - the installer will ask you to pick it.' -ForegroundColor Yellow }

[Net.ServicePointManager]::SecurityProtocol = [Net.SecurityProtocolType]::Tls12
$hdr = @{ 'User-Agent' = 'openrac-deadlocked-update' }
$rel = Invoke-RestMethod -UseBasicParsing -Headers $hdr "https://api.github.com/repos/$repo/releases/latest"
$asset = @($rel.assets | Where-Object { $_.name -eq $assetName }) | Select-Object -First 1
if (-not $asset) { throw "The newest release ($($rel.tag_name)) has no $assetName." }
Write-Host "Newest playtest: $($rel.name) ($($rel.tag_name))"

$tmp = Join-Path $env:TEMP ('openrac-deadlocked-update-' + [guid]::NewGuid().ToString('N').Substring(0, 8))
New-Item -ItemType Directory -Force $tmp | Out-Null
try {
    $zip = Join-Path $tmp $assetName
    Write-Host "Downloading the kit ($([math]::Round($asset.size / 1KB)) KB)..."
    Invoke-WebRequest -UseBasicParsing -Headers $hdr $asset.browser_download_url -OutFile $zip
    Expand-Archive -Path $zip -DestinationPath (Join-Path $tmp 'x') -Force
    $script = Get-ChildItem (Join-Path $tmp 'x') -Recurse -Filter 'build-from-disc.ps1' | Select-Object -First 1
    if (-not $script) { throw 'the downloaded kit has no scripts\build-from-disc.ps1' }
    $newKit = Split-Path -Parent (Split-Path -Parent $script.FullName)
    $pin = (Select-String -Path $script.FullName -Pattern "^\s*\`$PinnedCommit\s*=\s*'([0-9a-f]{40})'" | Select-Object -First 1).Matches[0].Groups[1].Value
    Write-Host "It builds port version $($pin.Substring(0, 9))."
    if ($dry) { Write-Host 'Dry run: would now update your install with this kit (nothing changed).' -ForegroundColor Cyan; return }
    if (Test-Path $kit) { Remove-Item -Recurse -Force $kit }
    New-Item -ItemType Directory -Force $kit | Out-Null
    Copy-Item -Path (Join-Path $newKit '*') -Destination $kit -Recurse -Force
} finally {
    Remove-Item -Recurse -Force $tmp -ErrorAction SilentlyContinue
}

Write-Host ''
Write-Host 'Updating your install (saves are backed up first and kept)...' -ForegroundColor Cyan
& powershell.exe -NoProfile -ExecutionPolicy Bypass -File (Join-Path $kit 'scripts\build-from-disc.ps1') -Update @passArgs
