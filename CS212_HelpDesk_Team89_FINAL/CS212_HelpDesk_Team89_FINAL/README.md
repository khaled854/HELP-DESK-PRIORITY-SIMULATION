# Help-Desk Priority Simulation System

**Course:** CS212 - Data Structures  
**Project ID:** #89  
**Team:** 89  
**Section (CRN):** 7201  
**Semester:** Fall 2026-2027  
**University:** MISR University for Science and Technology

---

## Project Overview

This project is a comprehensive **Help-Desk Priority Simulation System** implemented in C++ as part of the CS212 Data Structures course. The system simulates a real-world help desk environment where customer service requests are managed, prioritized, escalated, and resolved efficiently using fundamental data structures.

The project demonstrates practical application of:
- **Stack** for escalation management
- **Priority Queue** for request handling
- **Linked List** for agent management
- **Binary Search Tree (BST)** for request indexing

All data structures are **implemented manually without using STL containers**, showcasing deep understanding of data structure implementation and operations.

---

## Team Members

| Name | University ID | Role |
|------|---------------|------|
| Khaled Taha | 200086386 | Team Leader |
| Omar Mohamed | 200066457 | Team Member |
| Nour Wael Mohamed | 200069179 | Team Member |
| Mariam Alaa | 200066693 | Team Member |
| Nour Mohamed Zaki | 200082524 | Team Member |
| Heba Ragab | 200082126 | Team Member |

---

## Data Structures Implementation

### 1. **Stack (Escalation Management)**
- **Purpose:** Manages escalated requests using LIFO (Last-In-First-Out) principle
- **Operations:** Push, Pop, Peek, isEmpty, isFull, size, display
- **Capacity:** 100 escalation records
- **Use Case:** When a request requires senior attention, it's escalated and pushed onto the stack. The most recently escalated request is processed first.

### 2. **Priority Queue (Request Queue)**
- **Purpose:** Holds pending customer requests and serves them based on priority
- **Priority Levels:**
  - **4 = Critical** (Highest priority)
  - **3 = High**
  - **2 = Medium**
  - **1 = Low** (Lowest priority)
- **Operations:** Enqueue, Dequeue (priority-based), front, isEmpty, isFull, size
- **Capacity:** 100 requests
- **Use Case:** Requests with higher priority values are processed before lower priority ones, ensuring critical issues receive immediate attention.

### 3. **Linked List (Agent Management)**
- **Purpose:** Dynamically manages support agents and their availability status
- **Node Structure:** Contains agent data (ID, name, specialization, contact info, active tickets, availability status)
- **Operations:** Insert, Delete, Search, Display, Update, Find available agent
- **Use Case:** Tracks all agents, their current workload, and availability for assignment to incoming requests.

### 4. **Binary Search Tree (BST) (Request Indexing)**
- **Purpose:** Provides fast lookup and retrieval of requests by unique request ID
- **Operations:** Insert, Search, Delete, Inorder/Preorder traversal, Update status
- **Use Case:** Enables quick O(log n) search for specific requests when viewing, updating, or resolving them.

### 5. **Sorting Algorithm**
- **Implementation:** Selection Sort
- **Purpose:** Sorts pending requests by priority in descending order
- **Complexity:** O(n²)
- **Use Case:** Allows users to preview the order in which requests will be processed.

### 6. **Search Algorithms**
- **BST Search:** O(log n) average case for request lookup by ID
- **Linear Search:** O(n) for finding agents by name
- **Use Case:** Different search strategies optimized for different data access patterns.

---

## System Features

### Core Functionality

1. **Request Management**
   - Create new service requests with priority levels
   - Process requests in priority order
   - Resolve completed requests
   - Escalate urgent requests to senior staff
   - View pending, escalated, and all requests

2. **Agent Management**
   - Add new support agents with detailed profiles
   - Remove agents (only if no active assignments)
   - View all agents with availability status
   - Assign/reassign agents to specific requests
   - Automatic agent assignment during request processing

3. **Search & Reporting**
   - Search for specific requests by ID (BST search)
   - Search for agents by name (Linear search)
   - Sort pending requests by priority
   - View system statistics (resolution rate, pending count, etc.)
   - Generate comprehensive status reports

4. **Data Validation**
   - Customer name cannot be empty
   - Agent name validation
   - Email format validation
   - Phone number format validation (minimum 7 digits, numeric only)
   - Priority value range checking (1-4)
   - Prevents deletion of agents with active assignments

5. **System Testing**
   - Automated test suite accessible from main menu
   - Tests all data structure operations
   - Validates edge cases and error handling
   - Provides pass/fail results

---

## Technical Requirements

### Compilation Requirements
- **C++ Compiler:** g++ or any C++11 compatible compiler
- **Standard:** C++11 or later
- **Platform:** Windows, Linux, or macOS
- **External Dependencies:** None (all data structures implemented from scratch)

### Compiler Flags
- `-std=c++11` : Enable C++11 features
- `-Wall` : Enable all warnings
- `-Wextra` : Enable extra warnings

---

## How to Compile

### Method 1: Using compile.bat (Windows)
```batch
cd Source_Code
compile.bat
```

### Method 2: Using RUN_PROGRAM.bat (Windows - Automatic)
```batch
# From project root directory
RUN_PROGRAM.bat
```
This batch file will:
1. Navigate to Source_Code folder
2. Compile all source files automatically
3. Run the program if compilation succeeds

### Method 3: Manual Compilation (All Platforms)

**Windows (using MinGW):**
```cmd
cd Source_Code
g++ -std=c++11 -Wall -Wextra main.cpp Stack.cpp Queue.cpp LinkedList.cpp BST.cpp HelpDesk.cpp -o HelpDesk.exe
```

**Linux/macOS:**
```bash
cd Source_Code
g++ -std=c++11 -Wall -Wextra main.cpp Stack.cpp Queue.cpp LinkedList.cpp BST.cpp HelpDesk.cpp -o HelpDesk
```

### Method 4: Using IDE (Visual Studio / Code::Blocks)
1. Create a new Console Application project
2. Add all .cpp and .h files from Source_Code folder
3. Set C++ standard to C++11 or later
4. Build and run the project

---

## How to Run

### Windows
```cmd
cd Source_Code
HelpDesk.exe
```

### Linux/macOS
```bash
cd Source_Code
./HelpDesk
```

---

## User Guide

### Getting Started

1. **Launch the program** using one of the methods above
2. **Main Menu** will display with 7 options:
   - Request Management
   - Agent Management
   - View Operations
   - Search Operations
   - Display Statistics
   - Run System Tests
   - Exit

### Recommended Workflow

**Step 1: Add Agents First**
- Navigate to: **Agent Management → Add New Agent**
- Add at least one agent before creating requests
- Provide: Agent ID, Name, Specialization, Email, Phone

**Step 2: Create Service Requests**
- Navigate to: **Request Management → Create New Request**
- Provide: Customer Name, Issue Type, Description
- Choose Priority: **4=Critical, 3=High, 2=Medium, 1=Low**

**Step 3: Process Requests**
- Navigate to: **Request Management → Process Next Request**
- System automatically:
  - Selects highest priority request from queue
  - Assigns an available agent
  - Updates request status to "InProgress"

**Step 4: Handle Escalations**
- If a request needs senior attention:
  - **Request Management → Escalate Request**
  - Provide: Request ID, Agent Name, Escalation Reason
- To process escalated requests:
  - **Request Management → Process Latest Escalation**
  - Most recent escalation is handled first (LIFO)

**Step 5: Resolve Requests**
- Navigate to: **Request Management → Resolve Request**
- Enter the Request ID
- System will:
  - Mark request as "Resolved"
  - Free the assigned agent
  - Update statistics

**Step 6: View Reports**
- **View Operations** menu provides:
  - Individual request details
  - All requests (BST inorder traversal)
  - All agents with availability
  - Pending requests
  - Escalation stack
  - System statistics (resolution rate, counts, etc.)

**Step 7: Search Operations**
- **Search Request by ID:** Fast BST-based lookup
- **Linear Search for Agent:** Find agent by name
- **Sort Requests by Priority:** Preview processing order

---

## Project Structure

```
CS212_HelpDesk_Team89_FINAL/
│
├── README.md                          # This file - Project documentation
├── README_HOW_TO_RUN.txt              # Detailed execution instructions
├── RUN_PROGRAM.bat                    # Automated compilation and execution script
│
├── Source_Code/                       # All source code files
│   ├── main.cpp                       # Main program entry point and menu system
│   ├── HelpDesk.h                     # HelpDesk class interface
│   ├── HelpDesk.cpp                   # HelpDesk class implementation
│   ├── Stack.h                        # Stack interface (Escalation management)
│   ├── Stack.cpp                      # Stack implementation
│   ├── Queue.h                        # Priority Queue interface
│   ├── Queue.cpp                      # Priority Queue implementation
│   ├── LinkedList.h                   # Linked List interface (Agent management)
│   ├── LinkedList.cpp                 # Linked List implementation
│   ├── BST.h                          # Binary Search Tree interface
│   ├── BST.cpp                        # Binary Search Tree implementation
│   ├── compile.bat                    # Compilation batch script
│   └── HelpDesk.exe                   # Compiled executable (Windows)
│
├── Report/                            # Project documentation
│   ├── Project_Report_Team89.pdf      # Complete project report (PDF format)
│   └── Project_Report_Team89.docx     # Complete project report (DOCX format)
│
├── Screenshots/                       # Execution screenshots
│   ├── 01_main_menu.png               # Main menu interface
│   ├── 02_add_agents.png              # Adding agents
│   ├── 03_create_requests.png         # Creating service requests
│   ├── 04_sort_priority.png           # Priority sorting demonstration
│   ├── 05_process_next.png            # Processing requests
│   ├── 06_escalate_stack.png          # Escalation stack operations
│   ├── 07_resolve.png                 # Resolving requests
│   ├── 08_search_bst.png              # BST search operations
│   ├── 09_validation.png              # Input validation
│   ├── 10_empty_states.png            # Empty state handling
│   └── 11_system_tests.png            # Automated testing
│
├── Tests/                             # Test documentation
│   ├── BST_Test__cases_by_Nour_mohamed_test_Heba_ragab.xlsx
│   ├── HelpDesk_Test_by_heba_writen_by_mariam.xlsx
│   ├── HelpDesk_Test_Cases_and_Bug_Report_Omar_tests__KHALED_TAHA__1_.xlsx
│   ├── LinkedList_Test_Cases_by_Khaled_test_nour_mohamed.xlsx
│   └── Test_Q_st__H_D_Test_Cases_by_Nour_test_omaR.xlsx
│
└── ELearning_TXT_Files/                # Individual student submission files
    ├── CS212_HelpDesk_200066457.txt    # Omar Mohamed
    ├── CS212_HelpDesk_200066693.txt    # Mariam Alaa
    ├── CS212_HelpDesk_200069179.txt    # Nour Wael Mohamed
    ├── CS212_HelpDesk_200082126.txt    # Heba Ragab
    ├── CS212_HelpDesk_200082524.txt    # Nour Mohamed Zaki
    └── CS212_HelpDesk_200086386.txt    # Khaled Taha (Team Leader)
```

---

## Testing Documentation

The project includes comprehensive testing across all components:

### Test Coverage

1. **Stack Tests** (BST_Test__cases_by_Nour_mohamed_test_Heba_ragab.xlsx)
   - Push operations with capacity limits
   - Pop operations and LIFO behavior
   - Empty stack handling
   - Peek functionality

2. **Queue Tests** (Test_Q_st__H_D_Test_Cases_by_Nour_test_omaR.xlsx)
   - Enqueue with priority levels
   - Dequeue priority-based selection
   - Queue full/empty states
   - Priority ordering verification

3. **Linked List Tests** (LinkedList_Test_Cases_by_Khaled_test_nour_mohamed.xlsx)
   - Agent insertion and deletion
   - Search operations
   - Availability tracking
   - Assignment/unassignment logic

4. **HelpDesk Integration Tests** (HelpDesk_Test_by_heba_writen_by_mariam.xlsx)
   - End-to-end workflow testing
   - Request lifecycle (create → process → resolve)
   - Agent assignment logic
   - Escalation handling

5. **Bug Reports and Fixes** (HelpDesk_Test_Cases_and_Bug_Report_Omar_tests__KHALED_TAHA__1_.xlsx)
   - Identified issues during development
   - Bug fixes and verification
   - Edge case handling

### Automated Testing

The system includes an automated test suite accessible from the main menu (Option 6: Run System Tests). This suite verifies:
- All data structure operations
- Input validation logic
- Edge cases and error handling
- Memory management
- Integration between components

---

## Known Limitations

1. **Data Persistence**
   - All data exists in memory only
   - Data is lost when program terminates
   - No file-based storage or database integration

2. **Capacity Constraints**
   - Stack maximum: 100 escalation records
   - Queue maximum: 100 pending requests
   - No dynamic capacity expansion

3. **Queue Performance**
   - Dequeue operation is O(n) due to array-based implementation
   - Priority-based dequeue requires linear scan

4. **BST Degeneration**
   - Request IDs are sequential (auto-increment)
   - BST degenerates into a linked list (worst-case O(n) search)
   - No self-balancing mechanism implemented

5. **Concurrency**
   - Single-threaded design
   - No support for concurrent operations
   - Not suitable for multi-user environments without modification

6. **Platform Specific**
   - Batch files (.bat) are Windows-specific
   - Some console commands may behave differently across platforms

---

## Academic Integrity Statement

This project was completed by Team 89 for CS212 - Data Structures course at MISR University for Science and Technology. All code is original work by team members, and all data structures are implemented manually without using Standard Template Library (STL) containers as per course requirements.

---

## Contact Information

For questions, clarifications, or technical support regarding this project, please contact:

**Team Leader:** Khaled Taha  
**University ID:** 200086386  
**Course:** CS212 - Data Structures  
**Section:** 7201  
**Semester:** Fall 2026-2027

---

## Acknowledgments

We would like to thank:
- Our course instructor for comprehensive guidance on data structures
- Teaching assistants for valuable feedback during development
- MISR University for providing the academic environment and resources

---

**Project Completion Date:** December 2026  
**Version:** 1.0 - Final Submission  
**License:** Academic Project - MISR University

