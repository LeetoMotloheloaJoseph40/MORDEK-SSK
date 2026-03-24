@echo off
title MORDEK Security Scanner
color 0E

if not exist "..\MORDEK.exe" (
    color 0C
    echo  [!] MORDEK.exe not found. Run build.bat first.
    pause
    exit /b 1
)

cd ..
MORDEK.exe
pause
