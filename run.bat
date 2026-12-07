@echo off
REM Windows: ei file e double-click koro
cd /d "%~dp0"
g++ -std=c++17 src\main.cpp src\tube.cpp src\puzzle.cpp src\solver.cpp src\display.cpp -Iinclude -o water_sort.exe
if errorlevel 1 (
    echo.
    echo Compile error. MinGW/g++ installed ache kina check koro.
    pause
    exit /b 1
)
water_sort.exe
pause
