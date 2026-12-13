@echo off
rem Double-click: builds the Deadlocked PC port from YOUR OWN disc image (asks for it), then makes a Play shortcut.
rem Options: Build-From-Disc.cmd -Dest D:\openrac-deadlocked   (see docs\BUILD_FROM_DISC.md)
powershell -NoProfile -ExecutionPolicy Bypass -File "%~dp0scripts\build-from-disc.ps1" %*
echo.
pause
