# Team Distribution - Function Assignments
## CS212 Help Desk Priority Simulation - Project #89

**Total Functions**: 89  
**Team Size**: 6 Members  
**Average**: 14.8 functions per member

---

## Distribution Summary

| Member | Functions | Assignment |
|--------|-----------|------------|
| عمر محمد | 14 | Stack(1-5), Queue(1-5), HelpDesk Integration(3) |
| خالد طه | 14 | Stack(6-10), Queue(6-11), HelpDesk Integration(2) |
| نور محمد | 21 | LinkedList(14), BST(7) |
| هبه رجب | 14 | BST Traversals(6), BST Delete(8) |
| مريم علاء | 13 | HelpDesk Core & Integration(13) |
| نور وائل | 13 | Main Menu(7), HelpDesk Views(3), Menu Handlers(3) |

**Total**: 14 + 14 + 21 + 14 + 13 + 13 = **89 functions**

---

## Detailed Assignments

### 👤 Member 1: عمر محمد (Omar Mohamed) - 14 functions

**Stack - Part 1 (5 functions)**:
1. `Stack()` - Constructor
2. `push()` - Add escalation
3. `pop()` - Remove escalation
4. `peek()` - View top
5. `isEmpty()` - Check empty

**Queue - Part 1 (5 functions)**:
6. `Queue()` - Constructor
7. `enqueue()` - Add request
8. `front()` - View front
9. `isEmpty()` - Check empty
10. `size()` - Get size

**HelpDesk Integration (3 functions)**:
11. `createRequest()` - Create new request (Queue + BST)
12. `escalateRequest()` - Push to Stack
13. `viewEscalations()` - Display Stack

---

**Note**: Member 1 focuses on Stack/Queue basics and HelpDesk integration. No main.cpp menu handlers.

---

### 👤 Member 2: خالد طه (Khaled Taha) - 14 functions

**Stack - Part 2 (5 functions)**:
1. `~Stack()` - Destructor
2. `isFull()` - Check full
3. `size()` - Get size
4. `display()` - Display all
5. `clear()` - Clear all

**Queue - Part 2 (6 functions)**:
6. `~Queue()` - Destructor
7. `dequeue()` - Remove highest priority
8. `isFull()` - Check full
9. `display()` - Display all
10. `clear()` - Clear all
11. `getHighestPriority()` - Find highest priority

**HelpDesk Integration (2 functions)**:
12. `processNextRequest()` - Process from queue
13. `resolveRequest()` - Resolve request

---

**Note**: Member 2 focuses on advanced Stack/Queue operations and processing. No main.cpp menu handlers.

---

### 👤 Member 3: نور محمد (Nour Mohamed) - 21 functions

**LinkedList - Complete (14 functions)**:
1. `LinkedList()` - Constructor
2. `~LinkedList()` - Destructor
3. `insertAgent()` - Add agent
4. `deleteAgent()` - Delete agent
5. `searchAgent()` - Find agent
6. `displayAgents()` - Display all
7. `updateAgent()` - Update agent info
8. `getCount()` - Get count
9. `isEmpty()` - Check empty
10. `assignRequest()` - Assign to agent
11. `unassignRequest()` - Decrement requests
12. `setAvailability()` - Change availability
13. `findAvailableAgent()` - Find available
14. `clear()` - Clear all agents

**BST - Basic Operations (7 functions)**:
15. `BST()` - Constructor
16. `insert()` - Add request (public)
17. `insertHelper()` - Recursive insert (private)
18. `search()` - Find request (public)
19. `searchHelper()` - Recursive search (private)
20. `isEmpty()` - Check empty
21. `getCount()` - Get count

---

### 👤 Member 4: هبه رجب (Heba Ragab) - 14 functions

**BST - Traversals & Updates (6 functions)**:
1. `inorderTraversal()` - Inorder (public)
2. `inorderHelper()` - Recursive inorder (private)
3. `preorderTraversal()` - Preorder (public)
4. `preorderHelper()` - Recursive preorder (private)
5. `updateStatus()` - Update request status
6. `updateResolvedTime()` - Update time

**BST - Delete Operations (8 functions)**:
7. `deleteRequest()` - Delete from BST (public)
8. `deleteHelper()` - Recursive delete (private)
9. `findMinNode()` - Find minimum (private)
10. `findMin()` - Find minimum (public)
11. `findMax()` - Find maximum (public)
12. `~BST()` - Destructor
13. `clear()` - Clear BST (public)
14. `clearHelper()` - Clear helper (private)

---

### 👤 Member 5: مريم علاء (Mariam Alaa) - 13 functions

**HelpDesk Core & Integration (13 functions)**:
1. `HelpDesk()` - Constructor
2. `~HelpDesk()` - Destructor
3. `displayStatistics()` - System stats
4. `getCurrentTimestamp()` - Get time
5. `getNextRequestId()` - Generate ID
6. `sortRequestsByPriority()` - Sorting Algorithm (R6)
7. `linearSearchAgent()` - Linear Search (R6)
8. `addAgent()` - Insert to LinkedList
9. `removeAgent()` - Delete from LinkedList
10. `viewPendingRequests()` - Display Queue
11. `searchRequestById()` - BST search
12. `assignAgentToRequest()` - Manual assignment
13. `processEscalation()` - Process escalation

---

### 👤 Member 6: نور وائل (Nour Wael) - 13 functions

**Main Menu System (7 functions)**:
1. `main()` - Main program loop
2. `displayMainMenu()` - Main menu
3. `clearInputBuffer()` - Clear buffer
4. `getValidatedIntInput()` - Int validation (R8)
5. `getValidatedStringInput()` - String validation (R8)
6. `handleViewOperations()` - View menu
7. `runTests()` - Complete Test Suite (R10)

**HelpDesk View Functions (3 functions)**:
8. `viewRequest()` - View single request
9. `viewAllRequests()` - View all (BST inorder)
10. `viewAllAgents()` - View agents (LinkedList)

**main.cpp Menu Handlers (3 functions)**:
11. `handleAgentManagement()` - Agent menu
12. `handleSearchOperations()` - Search menu
13. `handleRequestManagement()` - Request menu

---

## PDF Requirements Coverage

| Code | Requirement | Responsible | Implementation |
|------|-------------|-------------|----------------|
| R1 | Manual C++ | All | No STL containers |
| R2 | Stack | عمر + خالد | push, pop, peek, isEmpty, size |
| R3 | Queue | عمر + خالد | enqueue, dequeue, front, isEmpty, size |
| R4 | Linked List | نور محمد | insert, delete, search, traversal |
| R5 | BST | نور محمد + هبه | insert, delete, search, inorder, preorder |
| R6 | Search/Sort | مريم | sortRequestsByPriority, linearSearchAgent |
| R7 | Menu | نور وائل | displayMainMenu, handleOperations |
| R8 | Validation | نور وائل | getValidatedIntInput, getValidatedStringInput |
| R9 | Integration | مريم + All | End-to-end workflow |
| R10 | Testing | نور وائل | runTests() |

---

## Function Count by Data Structure

| Structure | Total | Distribution |
|-----------|-------|--------------|
| Stack | 10 | عمر(5) + خالد(5) |
| Queue | 11 | عمر(5) + خالد(6) |
| LinkedList | 14 | نور محمد(14) |
| BST | 21 | نور محمد(7) + هبه(14) |
| HelpDesk | 21 | عمر(3) + خالد(2) + مريم(13) + نور وائل(3) |
| main.cpp | 10 | نور وائل(10) |

**Total**: 89 functions

---

## Notes

- All members implement their assigned functions only
- Each function has clear ownership
- No duplicate assignments
- All PDF requirements covered
- Distribution is balanced across team

---

**Last Updated**: December 3, 2026  
**Status**: Distribution Finalized
