# Help Desk Priority Simulation System
## CS212 Data Structures - Project #89

A comprehensive help desk ticketing system implementing core data structures (Stack, Queue, LinkedList, BST) in manual C++ without STL containers.

---

## 📋 Project Overview

**Course**: CS212 - Data Structures  
**Project Number**: #89  
**Team Size**: 6 Members  
**Total Functions**: 87  

---

## 👥 Team Information

**Team Number**: 89  
**Section**: 7201  
**Team Size**: 6 Members

| # | Member Name | University ID | Responsibility |
|---|-------------|---------------|----------------|
| 1 | **Khaled Taha** | 200086386 | **Team Leader** - Stack Advanced, Queue Advanced, Processing (13 functions) |
| 2 | Omar Mohamed | 200066457 | Stack Basics, Queue Basics, HelpDesk Integration (13 functions) |
| 3 | Nour Wael Mohamed | 200069179 | Main Menu, Validation, Testing, View Functions (13 functions) |
| 4 | Mariam Alaa | 200066693 | HelpDesk Core, Search/Sort Algorithms (13 functions) |
| 5 | Nour Mohamed Zaki | 200082524 | LinkedList Complete Implementation (14 functions) |
| 6 | Heba Ragab | 200082126 | BST Complete All Operations (21 functions) |

**Total Functions**: 87

**See [TEAM_INFORMATION.md](TEAM_INFORMATION.md) and [BALANCED_DISTRIBUTION.md](BALANCED_DISTRIBUTION.md) for detailed assignments.**

---

## 🏗️ System Architecture

### Core Data Structures

#### **Stack** (10 functions)
- Manages escalated tickets (LIFO)
- Constructor, Destructor, push, pop, peek
- isEmpty, isFull, size, display, clear

#### **Queue** (11 functions)
- Priority-based request handling
- Constructor, Destructor, enqueue, dequeue
- front, isEmpty, isFull, size, display, clear, getHighestPriority

#### **Linked List** (14 functions)
- Agent management system
- Full CRUD operations (Create, Read, Update, Delete)
- Agent assignment and availability tracking

#### **Binary Search Tree** (21 functions)
- Request storage and retrieval (sorted by ID)
- Insert, Search, Delete operations
- Inorder & Preorder traversals
- Status updates and time tracking

#### **HelpDesk** (21 functions)
- Core system integration
- Request lifecycle management
- Agent-request assignment
- Statistics and reporting

#### **Main Menu** (10 functions)
- User interface and navigation
- Input validation (R8 requirement)
- Complete test suite (R10 requirement)
- Menu handlers for all operations

---

## 📦 Project Structure

```
HELP-DESK-PRIORITY-SIMULATION/
├── Source_Code/
│   ├── main.cpp           # Main program & menu system
│   ├── Stack.h/.cpp       # Stack implementation
│   ├── Queue.h/.cpp       # Queue implementation
│   ├── LinkedList.h/.cpp  # Agent management
│   ├── BST.h/.cpp         # Request storage
│   └── HelpDesk.h/.cpp    # Core system
├── Report/
│   └── REPORT_TEMPLATE.md # Project documentation
├── Screenshots/
│   └── README.md          # Screenshot guidelines
├── Tests/
│   └── test_cases.txt     # Test scenarios
├── BALANCED_DISTRIBUTION.md  # Detailed function assignments
├── README.md              # This file
└── Submission_Template.txt   # Submission format
```

---

## ✅ PDF Requirements Coverage (R1-R10)

| Code | Requirement | Status | Implementation |
|------|-------------|--------|----------------|
| **R1** | Manual C++ (No STL) | ✅ | Custom Stack, Queue, LinkedList, BST |
| **R2** | Stack Operations | ✅ | push, pop, peek, isEmpty, size |
| **R3** | Queue Operations | ✅ | enqueue, dequeue, front, priority handling |
| **R4** | Linked List | ✅ | Agent CRUD, assignment tracking |
| **R5** | Binary Search Tree | ✅ | Insert, delete, search, traversals |
| **R6** | Search & Sort | ✅ | sortRequestsByPriority, linearSearchAgent |
| **R7** | Menu System | ✅ | Complete navigation & operations |
| **R8** | Input Validation | ✅ | getValidatedIntInput, getValidatedStringInput |
| **R9** | Integration | ✅ | End-to-end workflow across all structures |
| **R10** | Testing | ✅ | runTests() with comprehensive test suite |

---

## 🚀 Compilation & Execution

### Compile
```bash
g++ -std=c++11 -o HelpDesk.exe main.cpp Stack.cpp Queue.cpp LinkedList.cpp BST.cpp HelpDesk.cpp
```

### Run
```bash
./HelpDesk.exe
```

### Test
Run the built-in test suite from the main menu (Option 10).

---

## 📊 Key Features

### Request Management
- Create, view, update, and resolve requests
- Priority-based processing (1=Low, 5=Critical)
- Automatic ID generation and timestamp tracking
- BST storage for O(log n) search performance

### Agent Management
- Add, update, delete, and search agents
- Availability tracking (Available/Busy/Offline)
- Request assignment and workload monitoring
- LinkedList implementation for flexible agent roster

### Escalation System
- Stack-based escalation handling (LIFO)
- Push critical requests to escalation stack
- Pop and process escalations
- View all escalated requests

### Queue Processing
- Priority-based dequeue (highest priority first)
- Display pending requests
- Get highest priority request
- Clear queue operations

### Search & Sort Algorithms
- **Sorting**: sortRequestsByPriority() - Custom sort algorithm (R6)
- **Linear Search**: linearSearchAgent() - Sequential agent search (R6)
- **Binary Search**: BST search operations for O(log n) lookup

### Testing Framework
- Comprehensive test suite covering all structures
- Automated validation of core operations
- Edge case handling (empty structures, full capacity)
- Integration testing across modules

---

## 📝 Function Distribution Summary

**Total: 87 Functions**

- **Stack**: 10 functions (عمر: 5, خالد: 5)
- **Queue**: 11 functions (عمر: 5, خالد: 6)
- **LinkedList**: 14 functions (نور محمد: 14)
- **BST**: 21 functions (هبه: 21)
- **HelpDesk**: 21 functions (عمر: 3, خالد: 2, مريم: 13, نور وائل: 3)
- **main.cpp**: 10 functions (نور وائل: 10)

---

## 🔧 Technical Specifications

- **Language**: C++11 or higher
- **Containers**: Manual implementation (No STL)
- **Memory Management**: Dynamic allocation with proper cleanup
- **Compilation**: Standard g++ compiler
- **Platform**: Cross-platform (Windows/Linux/Mac)

---

## 📚 Documentation

- **Detailed Distribution**: See [BALANCED_DISTRIBUTION.md](BALANCED_DISTRIBUTION.md)
- **Report Template**: See [Report/REPORT_TEMPLATE.md](Report/REPORT_TEMPLATE.md)
- **Test Cases**: See [Tests/test_cases.txt](Tests/test_cases.txt)
- **Submission Format**: See [Submission_Template.txt](Submission_Template.txt)

---

## 👨‍💻 Development Team

1. **عمر محمد** - Stack/Queue Basics & Integration
2. **خالد طه** - Stack/Queue Advanced & Processing
3. **نور محمد** - LinkedList Complete
4. **هبه رجب** - BST Complete (All Operations)
5. **مريم علاء** - HelpDesk Core & Algorithms
6. **نور وائل** - UI/Menu, Validation & Testing

---

## 📅 Project Status

**Last Updated**: December 3, 2026  
**Status**: Distribution Finalized - Ready for Implementation  
**Total Functions**: 87  
**PDF Requirements**: All R1-R10 Covered ✅

---

## 📞 Notes

- All members implement **only** their assigned functions
- No duplicate assignments
- Each function has clear ownership
- Complete coverage of PDF requirements R1-R10
- Balanced distribution across team members

---

**Repository**: https://github.com/khaled854/HELP-DESK-PRIORITY-SIMULATION
