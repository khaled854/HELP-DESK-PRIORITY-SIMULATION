# Help-Desk Priority Simulation System

<div align="center">

![C++](https://img.shields.io/badge/C%2B%2B-11-blue.svg)
![License](https://img.shields.io/badge/License-Academic-green.svg)
![Status](https://img.shields.io/badge/Status-Complete-success.svg)

**CS212 - Data Structures Project | Team 89**  
*MISR University for Science and Technology*

</div>

---

## 📋 Project Overview

A comprehensive **Help-Desk Priority Simulation System** implemented in C++ that simulates a real-world help desk environment. The system manages customer service requests through prioritization, escalation, and resolution using **manually implemented data structures** (no STL containers).

### 🎯 Key Features

- **Priority-based request queue** with 4 urgency levels
- **Stack-based escalation** management (LIFO)
- **Dynamic agent management** via linked list
- **Fast request lookup** using Binary Search Tree
- **Automated testing suite** with comprehensive validation
- **Input validation** for all user entries
- **Statistics dashboard** with resolution metrics

---

## 👥 Team Members

## 👥 Team Members

## 👥 Team Members

| Name | University ID | Role | GitHub Profile |
|:---|:---:|:---:|:---:|
| Khaled Taha | 200086386 | Team Leader | [khaled854](https://github.com/khaled854) |
| Omar Mohamed | 200066457 | Developer | [omarinioo](https://github.com/omarinioo) |
| Nour Wael Mohamed | 200069179 | Developer | [nourrrwaell](https://github.com/nourrrwaell) |
| Mariam Alaa | 200066693 | Developer | [mariam3laa19](https://github.com/mariam3laa19) |
| Nour Mohamed Zaki | 200082524 | Developer | [nourzaki200082](https://github.com/nourzaki200082) |
| Heba Ragab | 200082126 | Developer | [HebaRagab6](https://github.com/HebaRagab6) |

---

## 🏗️ Data Structures & Algorithms

### **1. Stack (Escalation Management)**
```cpp
Capacity: 100 records
Operations: Push, Pop, Peek, isEmpty, isFull, size
Complexity: O(1) for all operations
```
- Manages escalated requests using **LIFO** principle
- Most recent escalation processed first
- Used when requests need senior staff attention

### **2. Priority Queue (Request Handling)**
```cpp
Priority Levels:
  4 = Critical (Highest)
  3 = High
  2 = Medium
  1 = Low (Lowest)

Capacity: 100 requests
Complexity: O(n) dequeue (finds highest priority)
```
- Highest priority requests processed first
- Automatic priority-based ordering
- Ensures critical issues get immediate attention

### **3. Linked List (Agent Management)**
```cpp
Node Structure: Agent data + next pointer
Operations: Insert, Delete, Search, Update
Complexity: O(n) for search, delete and insertion at tail
```
- Dynamic agent tracking with availability status
- Tracks active ticket assignments per agent
- Supports agent specialization matching

### **4. Binary Search Tree (Request Indexing)**
```cpp
Key: Request ID (unique, auto-increment)
Operations: Insert, Search, Delete, Traversal
Complexity: O(log n) average, O(n) worst case
```
- Fast request lookup by ID
- Maintains sorted request history
- Supports in-order and pre-order traversal

### **5. Sorting & Searching**
```cpp
Insertion Sort: O(n²) worst case - sorts pending requests by priority
BST Search: O(log n) avg - request lookup
Linear Search: O(n) - agent name search
```

---

## 📊 Algorithmic Complexity

| Operation | Data Structure | Time Complexity | Space Complexity |
|-----------|----------------|-----------------|------------------|
| Escalate Request | Stack | O(1) | O(1) |
| Process Escalation | Stack | O(1) | O(1) |
| Enqueue Request | Priority Queue | O(1) | O(1) |
| Dequeue Request | Priority Queue | O(n) | O(1) |
| Sort Queue | Insertion Sort | O(n²) | O(n) |
| Search Request by ID | BST | O(log n) avg | O(1) |
| Search Agent by Name | Linked List | O(n) | O(1) |
| Add Agent | Linked List | O(n) | O(1) |
| Remove Agent | Linked List | O(n) | O(1) |

---

## 🚀 Quick Start

### Prerequisites

- **C++ Compiler:** g++ (MinGW), Visual Studio, or any C++11 compatible compiler
- **Platform:** Windows, Linux, or macOS
- **Standard:** C++11 or later

### 🔧 Installation & Compilation

#### **Option 1: Automated (Windows)**
```bash
# Clone the repository
git clone https://github.com/khaled854/HELP-DESK-PRIORITY-SIMULATION.git
cd HELP-DESK-PRIORITY-SIMULATION

# Run automated compilation and execution
RUN_PROGRAM.bat
```

#### **Option 2: Manual Compilation**

**Windows:**
```cmd
cd Source_Code
g++ -std=c++11 -Wall -Wextra main.cpp Stack.cpp Queue.cpp LinkedList.cpp BST.cpp HelpDesk.cpp -o HelpDesk.exe
HelpDesk.exe
```

**Linux/macOS:**
```bash
cd Source_Code
g++ -std=c++11 -Wall -Wextra main.cpp Stack.cpp Queue.cpp LinkedList.cpp BST.cpp HelpDesk.cpp -o HelpDesk
chmod +x HelpDesk
./HelpDesk
```

#### **Option 3: Using compile.bat (Windows)**
```bash
cd Source_Code
compile.bat
```

---

## 📖 Usage Guide

### Main Menu Options

```
1. Request Management    - Create, process, escalate, resolve requests
2. Agent Management      - Add, remove, assign agents
3. View Operations       - Display requests, agents, statistics
4. Search Operations     - Find requests by ID, agents by name
5. Display Statistics    - View resolution rates and system metrics
6. Run System Tests      - Execute automated test suite
0. Exit
```

### Typical Workflow

**Step 1: Add Agents**
```
Menu → Agent Management → Add New Agent
Enter: Agent ID, Name, Specialization, Email, Phone
```

**Step 2: Create Requests**
```
Menu → Request Management → Create New Request
Enter: Customer Name, Issue Type, Description
Select Priority: 4 (Critical), 3 (High), 2 (Medium), or 1 (Low)
```

**Step 3: Process Requests**
```
Menu → Request Management → Process Next Request
System automatically:
  - Selects highest priority request
  - Assigns available agent
  - Updates status to "InProgress"
```

**Step 4: Resolve or Escalate**
```
To Resolve:
  Menu → Request Management → Resolve Request
  Enter Request ID → Marks as resolved, frees agent

To Escalate:
  Menu → Request Management → Escalate Request
  Enter Request ID, Agent Name, Reason → Pushes to stack
```

**Step 5: View Statistics**
```
Menu → Display Statistics
Shows: Total requests, resolution rate, pending count, etc.
```

---

## 📁 Project Structure

```
HELP-DESK-PRIORITY-SIMULATION/
│
├── Source_Code/              # All source code files
│   ├── main.cpp              # Program entry point & menu system
│   ├── HelpDesk.h/cpp        # Main HelpDesk class (orchestrates all DS)
│   ├── Stack.h/cpp           # Stack implementation (escalations)
│   ├── Queue.h/cpp           # Priority Queue implementation
│   ├── LinkedList.h/cpp      # Linked List (agent management)
│   ├── BST.h/cpp             # Binary Search Tree (request indexing)
│   └── compile.bat           # Compilation script
│
├── Report/                   # Project documentation
│   ├── CS212 Project_Report_Team 89.pdf
│   └── Project_Report_Team89.docx
│
├── Screenshots/              # Program execution screenshots
│   ├── 01_main_menu.png
│   ├── 02_add_agents.png
│   ├── 03_create_requests.png
│   ├── 04_sort_priority.png
│   ├── 05_process_next.png
│   ├── 06_escalate_stack.png
│   ├── 07_resolve.png
│   ├── 08_search_bst.png
│   ├── 09_validation.png
│   ├── 10_empty_states.png
│   └── 11_system_tests.png
│
├── Tests/                    # Test documentation (Excel)
│   ├── BST_Test__cases_by_Nour_mohamed_test_Heba_ragab.xlsx
│   ├── HelpDesk_Main_Test_Cases_and_Bug_by mariam to nour.xlsx
│   ├── HelpDesk_Test_by_heba_writen_by_mariam.xlsx
│   ├── HelpDesk_Test_Cases_and_Bug_Report_Omar_tests__KHALED_TAHA__1_.xlsx
│   ├── LinkedList_Test_Cases_by_Khaled_test_nour_mohamed.xlsx
│   └── Test_Q_st__H_D_Test_Cases_by_Nour_test_omaR.xlsx
│
├── README.md                 # This file
└── RUN_PROGRAM.bat           # Automated compilation & execution (Windows)
```

---

## ✅ Testing

### Automated Test Suite
Access from Main Menu → Option 6: Run System Tests

**Test Coverage:**
- ✅ Stack operations (push, pop, peek, empty/full states)
- ✅ Queue operations (enqueue, dequeue, priority ordering)
- ✅ Linked List operations (insert, delete, search, traversal)
- ✅ BST operations (insert, search, delete, traversal)
- ✅ Input validation (empty names, invalid emails, phone format)
- ✅ Edge cases (empty structures, capacity limits)
- ✅ Integration tests (request lifecycle, agent assignment)

### Manual Test Documentation
Comprehensive test cases documented in Excel workbooks (see `/Tests` folder):
- Unit tests for each data structure
- Integration tests for complete workflows
- Bug reports and fixes
- Edge case validation

---

## 🔍 System Validation

### Input Validation Rules

| Input | Validation | Error Handling |
|-------|------------|----------------|
| Customer Name | Cannot be empty or whitespace only | Re-prompt |
| Agent Name | Cannot be empty or whitespace only | Re-prompt |
| Email | Must contain '@' and '.' | Re-prompt |
| Phone | Minimum 7 digits, numeric only | Re-prompt |
| Priority | Must be 1-4 | Range validation |
| Request ID | Must exist in BST | "Not found" error |
| Agent ID | Must be unique on add | "ID exists" error |

### Business Rules
- ⚠️ Agents with active assignments cannot be removed
- ⚠️ Only "InProgress" requests can be resolved
- ⚠️ Resolved requests cannot be escalated
- ⚠️ Request IDs are auto-generated (sequential)

---

## ⚙️ Technical Implementation

### Core Design Principles
- **Manual Implementation:** All data structures coded from scratch (no STL)
- **Memory Management:** Static arrays with capacity limits
- **Type Safety:** Strong typing with struct-based data
- **Error Handling:** Validation at every input point
- **Modularity:** Separate classes for each data structure

### Known Limitations
1. **Data Persistence:** In-memory only (data lost on exit)
2. **Capacity:** Fixed limits (100 items per structure)
3. **Queue Performance:** O(n) dequeue due to priority scan
4. **BST Degeneration:** Sequential IDs cause linked-list behavior
5. **Concurrency:** Single-threaded design only

### Potential Improvements
- Implement file-based persistence
- Use heap for O(log n) priority queue operations
- Implement AVL/Red-Black tree for balanced BST
- Add dynamic capacity with resizing
- Support concurrent operations with threading

---

## 📸 Screenshots

<details>
<summary>Click to view program screenshots</summary>

![Main Menu](Screenshots/01_main_menu.png)
*Main menu with all system operations*

![Add Agents](Screenshots/02_add_agents.png)
*Adding support agents to the system*

![Create Requests](Screenshots/03_create_requests.png)
*Creating service requests with priorities*

![Process Request](Screenshots/05_process_next.png)
*Processing highest priority request*

![System Tests](Screenshots/11_system_tests.png)
*Automated testing suite results*

</details>

---

## 📚 Documentation

- **Full Project Report:** [Report/CS212 Project_Report_Team 89.pdf](Report/CS212%20Project_Report_Team%2089.pdf)
- **Source Code:** Fully commented for readability
- **Test Cases:** Comprehensive Excel documentation in `/Tests`
- **Screenshots:** Step-by-step execution evidence in `/Screenshots`

---

## 🎓 Academic Information

**Course:** CS212 - Data Structures  
**Project ID:** #89  
**Section (CRN):** 7201  
**Semester:** Fall 2026-2027  
**University:** MISR University for Science and Technology  
**GitHub:** [github.com/khaled854/HELP-DESK-PRIORITY-SIMULATION](https://github.com/khaled854/HELP-DESK-PRIORITY-SIMULATION)

---

## 📄 License

This project is submitted as part of academic coursework at MISR University. All rights reserved by Team 89.

**Academic Integrity Statement:**  
This project was completed entirely by Team 89 members. All data structures are implemented manually without using STL containers as per course requirements.

---

## 🤝 Contributing

This is an academic project and is not open for external contributions. However, feel free to:
- ⭐ Star this repository if you find it helpful
- 🐛 Report issues or bugs
- 💡 Suggest improvements via Issues

---

## 📞 Contact

**Team Leader:** Khaled Taha  
**University ID:** 200086386  
**GitHub:** [@khaled854](https://github.com/khaled854)

For project-related inquiries, please open an issue in this repository.

---

<div align="center">

### ⭐ If this project helped you understand data structures better, please star it!

**Made with ❤️ by Team 89**

</div>
