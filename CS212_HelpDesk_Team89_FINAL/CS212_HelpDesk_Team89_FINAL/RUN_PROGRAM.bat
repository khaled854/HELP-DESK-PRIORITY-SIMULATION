@echo off
title Help Desk Priority Simulation - Team 89
color 0A
cls

echo ========================================
echo   Help Desk Priority Simulation
echo   CS212 - Data Structures Project
echo   Team 89 - Section 7201
echo ========================================
echo.
echo Compiling the program...
echo.

cd Source_Code

g++ -std=c++11 main.cpp Stack.cpp Queue.cpp LinkedList.cpp BST.cpp HelpDesk.cpp -o HelpDesk.exe

if %errorlevel% neq 0 (
    echo.
    echo [ERROR] Compilation failed!
    echo Please make sure g++ is installed and in PATH.
    echo.
    pause
    exit /b 1
)

echo.
echo [SUCCESS] Compilation completed!
echo.
echo Starting the program...
echo ========================================
echo.

HelpDesk.exe

echo.
echo.
echo ========================================
echo Program finished!
echo ========================================
pause
