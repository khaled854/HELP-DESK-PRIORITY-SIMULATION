@echo off
echo ========================================
echo Starting compilation...
echo ========================================
cd /d "%~dp0"
g++ -std=c++11 -Wall -Wextra main.cpp Stack.cpp Queue.cpp LinkedList.cpp BST.cpp HelpDesk.cpp -o HelpDesk.exe 2>&1
if exist HelpDesk.exe (
    echo.
    echo ========================================
    echo SUCCESS! HelpDesk.exe created
    echo ========================================
    dir HelpDesk.exe
) else (
    echo.
    echo ========================================
    echo FAILED! No exe file created
    echo ========================================
)
pause
