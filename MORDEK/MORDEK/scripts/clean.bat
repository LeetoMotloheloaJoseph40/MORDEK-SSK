@echo off
color 0E
echo  [*] Cleaning MORDEK build artifacts...

if exist "..\MORDEK.exe"          del /f "..\MORDEK.exe"
if exist "..\battery_report.html" del /f "..\battery_report.html"
if exist "..\tests\test_mordek.exe" del /f "..\tests\test_mordek.exe"
if exist "..\logs"                rmdir /s /q "..\logs"

echo  [+] Clean complete.
pause
