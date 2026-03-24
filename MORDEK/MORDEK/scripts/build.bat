@echo off
title MORDEK Builder
color 0E

echo.
echo  +======================================+
echo  |        MORDEK  -  Build Script       |
echo  +======================================+
echo.

if not exist "..\logs"   mkdir "..\logs"
if not exist "..\assets" mkdir "..\assets"

echo  [*] Compiling MORDEK...
echo.

g++ -o ..\MORDEK.exe ^
    ..\src\main.cpp     ^
    ..\src\utils.cpp    ^
    ..\src\audio.cpp    ^
    ..\src\scanner.cpp  ^
    ..\src\optimizer.cpp ^
    ..\src\sysinfo.cpp  ^
    -lwinmm              ^
    -I..\src             ^
    -O2                  ^
    2>&1

if %errorlevel% equ 0 (
    color 0A
    echo  [+] Build Successful  ->  MORDEK.exe
) else (
    color 0C
    echo  [!] Build Failed. Check errors above.
)

echo.
pause
