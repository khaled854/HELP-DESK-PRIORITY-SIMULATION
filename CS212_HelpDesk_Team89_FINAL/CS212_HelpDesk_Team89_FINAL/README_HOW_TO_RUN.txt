========================================
  HOW TO RUN THE HELP DESK PROGRAM
  Team 89 - CS212 Data Structures
  MISR University - Fall 2026-2027
========================================

This guide provides multiple methods to compile and run the Help-Desk Priority Simulation System.

========================================
REQUIREMENTS
========================================

Before running the program, ensure you have:

1. A C++11 compatible compiler installed:
   - Windows: MinGW (g++) or Visual Studio
   - Linux: g++ (usually pre-installed)
   - macOS: Xcode Command Line Tools or g++

2. The compiler must be accessible from command line:
   - Type "g++ --version" in terminal/command prompt
   - If you get an error, the compiler is not in your PATH

3. For Windows users without g++:
   - Download MinGW: https://sourceforge.net/projects/mingw/
   - During installation, select "g++" package
   - Add MinGW/bin to your system PATH
   - Restart your computer

========================================
METHOD 1: Using RUN_PROGRAM.bat (EASIEST - Windows Only)
========================================

This is the SIMPLEST method for Windows users.

STEPS:
1. Navigate to the project root folder:
   CS212_HelpDesk_Team89_FINAL/

2. Double-click on "RUN_PROGRAM.bat"

3. A command window will open showing:
   - Compilation progress
   - Compilation success/failure message
   - If successful, the program will start automatically

4. Follow the on-screen menu to interact with the system

WHAT IT DOES:
- Automatically navigates to Source_Code folder
- Compiles all .cpp files using g++
- Displays compilation status
- Runs HelpDesk.exe if compilation succeeds
- Shows any error messages if compilation fails

TROUBLESHOOTING:
- If you see "g++ is not recognized":
  → g++ is not installed or not in PATH
  → Install MinGW and add to PATH
  → Restart computer and try again

- If compilation fails with errors:
  → Check that all source files are present in Source_Code/
  → Ensure no files were modified
  → Try METHOD 3 for more detailed error messages

========================================
METHOD 2: Using compile.bat (Windows Only)
========================================

This method compiles the program without running it automatically.

LOCATION: Source_Code/compile.bat

STEPS:
1. Navigate to: CS212_HelpDesk_Team89_FINAL/Source_Code/

2. Double-click on "compile.bat"

3. A command window will show compilation progress

4. If successful:
   - You will see: "SUCCESS! HelpDesk.exe created"
   - HelpDesk.exe will be created in Source_Code folder
   - Window will display file size

5. To run the program:
   - Double-click HelpDesk.exe in Source_Code folder
   OR
   - Open Command Prompt in Source_Code folder
   - Type: HelpDesk.exe
   - Press Enter

ADVANTAGES:
- Separates compilation from execution
- Useful for verifying compilation without running
- Shows detailed compiler warnings and messages
- Creates executable that can be run multiple times

========================================
METHOD 3: Manual Compilation (All Platforms)
========================================

This method gives you full control over the compilation process.

FOR WINDOWS:
------------
1. Open Command Prompt (cmd.exe) or PowerShell

2. Navigate to Source_Code folder:
   cd C:\path\to\CS212_HelpDesk_Team89_FINAL\Source_Code

3. Compile using g++:
   g++ -std=c++11 -Wall -Wextra main.cpp Stack.cpp Queue.cpp LinkedList.cpp BST.cpp HelpDesk.cpp -o HelpDesk.exe

4. If compilation succeeds (no error messages), run:
   HelpDesk.exe

FOR LINUX/macOS:
----------------
1. Open Terminal

2. Navigate to Source_Code folder:
   cd /path/to/CS212_HelpDesk_Team89_FINAL/Source_Code

3. Compile using g++:
   g++ -std=c++11 -Wall -Wextra main.cpp Stack.cpp Queue.cpp LinkedList.cpp BST.cpp HelpDesk.cpp -o HelpDesk

4. Make executable (Linux/macOS):
   chmod +x HelpDesk

5. Run the program:
   ./HelpDesk

COMPILER FLAGS EXPLAINED:
-std=c++11    Use C++11 standard features
-Wall         Enable all standard warnings
-Wextra       Enable extra warnings
-o HelpDesk   Name the output executable "HelpDesk"

========================================
METHOD 4: Using Visual Studio (Windows)
========================================

If you prefer using an IDE:

STEPS:
1. Open Visual Studio

2. Create New Project:
   - File → New → Project
   - Select "Console App" (C++)
   - Name it "HelpDesk"
   - Choose project location

3. Add Source Files:
   - Right-click on "Source Files" in Solution Explorer
   - Add → Existing Item
   - Navigate to Source_Code folder
   - Select ALL .cpp files:
     * main.cpp
     * Stack.cpp
     * Queue.cpp
     * LinkedList.cpp
     * BST.cpp
     * HelpDesk.cpp

4. Add Header Files:
   - Right-click on "Header Files"
   - Add → Existing Item
   - Select ALL .h files:
     * Stack.h
     * Queue.h
     * LinkedList.h
     * BST.h
     * HelpDesk.h

5. Configure C++ Standard:
   - Project → Properties
   - C/C++ → Language
   - C++ Language Standard: ISO C++11 Standard
   - Click Apply

6. Build the Project:
   - Build → Build Solution (or press F7)

7. Run the Program:
   - Debug → Start Without Debugging (or press Ctrl+F5)

========================================
METHOD 5: Using Code::Blocks (Windows/Linux/macOS)
========================================

STEPS:
1. Open Code::Blocks

2. Create New Project:
   - File → New → Project
   - Select "Console application"
   - Choose C++
   - Set project name and location

3. Remove default main.cpp if created

4. Add all source files:
   - Project → Add files
   - Navigate to Source_Code
   - Select all .cpp and .h files
   - Click Open

5. Build Settings:
   - Project → Build options
   - Compiler settings → Compiler flags
   - Enable: "Have g++ follow the C++11 ISO C++ language standard"

6. Build and Run:
   - Build → Build (or press Ctrl+F9)
   - Build → Run (or press Ctrl+F10)

========================================
USING THE PROGRAM
========================================

Once the program starts, you will see:

========================================
   Help Desk Priority Simulation
   CS212 - Data Structures Project
========================================

--- MAIN MENU ---
1. Request Management
2. Agent Management
3. View Operations
4. Search Operations
5. Display Statistics
6. Run System Tests
0. Exit

RECOMMENDED WORKFLOW:

STEP 1: Add Agents
   → Menu: 2 (Agent Management)
   → Choose: 1 (Add New Agent)
   → Add at least one agent

STEP 2: Create Requests
   → Menu: 1 (Request Management)
   → Choose: 1 (Create New Request)
   → Priority: 4=Critical, 3=High, 2=Medium, 1=Low

STEP 3: Process Requests
   → Menu: 1 (Request Management)
   → Choose: 2 (Process Next Request)
   → Highest priority request is processed

STEP 4: View Statistics
   → Menu: 5 (Display Statistics)
   → See resolution rates, pending counts, etc.

For detailed usage instructions, see README.md

========================================
TROUBLESHOOTING COMMON ISSUES
========================================

ISSUE: "g++ is not recognized as an internal or external command"
SOLUTION:
   → g++ compiler is not installed or not in PATH
   → Install MinGW from: https://sourceforge.net/projects/mingw/
   → Add MinGW\bin to system PATH environment variable
   → Restart computer
   → Open new command prompt and try again

ISSUE: Compilation errors about missing files
SOLUTION:
   → Ensure all source files are in Source_Code folder
   → Verify file names match exactly:
     main.cpp, Stack.cpp, Queue.cpp, LinkedList.cpp, BST.cpp, HelpDesk.cpp
   → Check that header files (.h) are present
   → Make sure you're in the Source_Code directory

ISSUE: "Permission denied" error when running executable
SOLUTION (Linux/macOS):
   → Make file executable: chmod +x HelpDesk
   → Then run: ./HelpDesk

ISSUE: Program crashes or behaves unexpectedly
SOLUTION:
   → Recompile with fresh source code
   → Ensure no source files were modified
   → Check that you're using C++11 or later standard
   → Try METHOD 3 (manual compilation) to see detailed errors

ISSUE: Batch files don't work
SOLUTION:
   → Batch files (.bat) only work on Windows
   → Use METHOD 3 (manual compilation) for Linux/macOS
   → Ensure you're running from correct directory

ISSUE: Visual Studio configuration problems
SOLUTION:
   → Make sure C++ Language Standard is set to C++11 or later
   → Check that all source files are added to project
   → Clean and rebuild solution
   → Disable precompiled headers if prompted

========================================
VERIFYING SUCCESSFUL COMPILATION
========================================

If compilation succeeds, you should see:

Windows:
   - HelpDesk.exe file created in Source_Code folder
   - File size approximately 100-200 KB

Linux/macOS:
   - HelpDesk file created in Source_Code folder
   - File has executable permissions

If compilation fails:
   - Read error messages carefully
   - Check that all required files are present
   - Verify g++ is installed and accessible
   - Ensure C++11 standard is being used

========================================
ADDITIONAL RESOURCES
========================================

For more information, see:

1. README.md
   - Complete project documentation
   - Feature descriptions
   - Technical architecture

2. Report/Project_Report_Team89.pdf
   - Detailed project report
   - Design decisions
   - Implementation details

3. Screenshots/ folder
   - Visual guide to program features
   - Example workflows

4. Tests/ folder
   - Test case documentation
   - Bug reports and fixes

========================================
CONTACT SUPPORT
========================================

If you continue to experience issues:

Team Leader: Khaled Taha
University ID: 200086386
Course: CS212 - Data Structures
Section: 7201
Semester: Fall 2026-2027

========================================
END OF GUIDE
========================================
