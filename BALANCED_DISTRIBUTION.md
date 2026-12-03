# Team Distribution - Function Assignments
## CS212 Help Desk Priority Simulation - Project #89

**Total Functions**: 87  
**Team Size**: 6 Members  
**Average**: 14.5 functions per member

---

## Distribution Summary

| Member | Functions | Assignment |
|--------|-----------|------------|
| عمر محمد | 13 | Stack 5, Queue 5, HelpDesk Integration 3 |
| خالد طه | 13 | Stack 5, Queue 6, HelpDesk Integration 2 |
| نور محمد | 21 | LinkedList 14, BST 7 |
| هبه رجب | 14 | BST Traversals 6, BST Delete 8 |
| مريم علاء | 13 | HelpDesk Core Integration 13 |
| نور وائل | 13 | Main Menu 7, HelpDesk Views 3, Menu Handlers 3 |

**Total**: 13 + 13 + 21 + 14 + 13 + 13 = **87 functions**

---

## Detailed Assignments

### 👤 Member 1: عمر محمد (Omar Mohamed) - 13 functions

**Stack - Part 1 (5 functions)**:
1. `Stack()`
   Constructor
2. `push()`
   Add escalation
3. `pop()`
   Remove escalation
4. `peek()`
   View top
5. `isEmpty()`
   Check empty

**Queue - Part 1 (5 functions)**:
6. `Queue()`
   Constructor
7. `enqueue()`
   Add request
8. `front()`
   View front
9. `isEmpty()`
   Check empty
10. `size()`
    Get size

**HelpDesk Integration (3 functions)**:
11. `createRequest()`
    Create new request
    Queue + BST integration
12. `escalateRequest()`
    Push to Stack
13. `viewEscalations()`
    Display Stack

---

### 👤 Member 2: خالد طه (Khaled Taha) - 13 functions

**Stack - Part 2 (5 functions)**:
1. `~Stack()`
   Destructor
2. `isFull()`
   Check full
3. `size()`
   Get size
4. `display()`
   Display all
5. `clear()`
   Clear all

**Queue - Part 2 (6 functions)**:
<<<<<<< HEAD
6. `~Queue()`
   Destructor
7. `dequeue()`
   Remove highest priority
8. `isFull()`
   Check full
9. `display()`
   Display all
10. `clear()`
    Clear all
11. `getHighestPriority()`
    Find highest priority
=======
6. `~Queue()` - Destructor
7. `dequeue()` - Remove highest priority
8. `isFull()` - Check full
9. `display()` - Display all
10. `clear()` - Clear all
11. `getHighestPriority()` - Find highest priority
>>>>>>> 4b0339be1b3d9fc9dc480b83c51cee7ca6f7ebbc

**HelpDesk Integration (2 functions)**:
12. `processNextRequest()`
    Process from queue
13. `resolveRequest()`
    Resolve request

---

### 👤 Member 3: نور محمد (Nour Mohamed) - 21 functions

**LinkedList - Complete (14 functions)**:
1. `LinkedList()`
   Constructor
2. `~LinkedList()`
   Destructor
3. `insertAgent()`
   Add agent
4. `deleteAgent()`
   Delete agent
5. `searchAgent()`
   Find agent
6. `displayAgents()`
   Display all
7. `updateAgent()`
   Update agent info
8. `getCount()`
   Get count
9. `isEmpty()`
   Check empty
10. `assignRequest()`
    Assign to agent
11. `unassignRequest()`
    Decrement requests
12. `setAvailability()`
    Change availability
13. `findAvailableAgent()`
    Find available
14. `clear()`
    Clear all agents

**BST - Basic Operations (7 functions)**:
15. `BST()`
    Constructor
16. `insert()`
    Add request
    Public function
17. `insertHelper()`
    Recursive insert
    Private helper
18. `search()`
    Find request
    Public function
19. `searchHelper()`
    Recursive search
    Private helper
20. `isEmpty()`
    Check empty
21. `getCount()`
    Get count

---

### 👤 Member 4: هبه رجب (Heba Ragab) - 14 functions

**BST - Traversals & Updates (6 functions)**:
1. `inorderTraversal()`
   Inorder
   Public function
2. `inorderHelper()`
   Recursive inorder
   Private helper
3. `preorderTraversal()`
   Preorder
   Public function
4. `preorderHelper()`
   Recursive preorder
   Private helper
5. `updateStatus()`
   Update request status
6. `updateResolvedTime()`
   Update time

**BST - Delete Operations (8 functions)**:
7. `deleteRequest()`
   Delete from BST
   Public function
8. `deleteHelper()`
   Recursive delete
   Private helper
9. `findMinNode()`
   Find minimum
   Private helper
10. `findMin()`
    Find minimum
    Public function
11. `findMax()`
    Find maximum
    Public function
12. `~BST()`
    Destructor
13. `clear()`
    Clear BST
    Public function
14. `clearHelper()`
    Clear helper
    Private helper

---

### 👤 Member 5: مريم علاء (Mariam Alaa) - 13 functions

**HelpDesk Core & Integration (13 functions)**:
<<<<<<< HEAD
1. `HelpDesk()`
   Constructor
2. `~HelpDesk()`
   Destructor
3. `displayStatistics()`
   System stats
4. `getCurrentTimestamp()`
   Get time
5. `getNextRequestId()`
   Generate ID
6. `sortRequestsByPriority()`
   Sorting Algorithm
   R6 requirement
7. `linearSearchAgent()`
   Linear Search
   R6 requirement
8. `addAgent()`
   Insert to LinkedList
9. `removeAgent()`
   Delete from LinkedList
10. `viewPendingRequests()`
    Display Queue
11. `searchRequestById()`
    BST search
12. `assignAgentToRequest()`
    Manual assignment
13. `processEscalation()`
    Process escalation
=======
1. `HelpDesk()` - Constructor
2. `~HelpDesk()` - Destructor
3. `displayStatistics()` - System stats
4. `getCurrentTimestamp()` - Get time
5. `getNextRequestId()` - Generate ID
6. `sortRequestsByPriority()` - Sorting Algorithm
   
7. `linearSearchAgent()` - Linear Search
  
8. `addAgent()` - Insert to LinkedList
9. `removeAgent()` - Delete from LinkedList
10. `viewPendingRequests()` - Display Queue
11. `searchRequestById()` - BST search
12. `assignAgentToRequest()` - Manual assignment
13. `processEscalation()` - Process escalation
>>>>>>> 4b0339be1b3d9fc9dc480b83c51cee7ca6f7ebbc

---

### 👤 Member 6: نور وائل (Nour Wael) - 13 functions

**Main Menu System (7 functions)**:
<<<<<<< HEAD
1. `main()`
   Main program loop
2. `displayMainMenu()`
   Main menu
3. `clearInputBuffer()`
   Clear buffer
4. `getValidatedIntInput()`
   Int validation
   R8 requirement
5. `getValidatedStringInput()`
   String validation
   R8 requirement
6. `handleViewOperations()`
   View menu
7. `runTests()`
   Complete Test Suite
   R10 requirement
=======
1. `main()` - Main program loop
2. `displayMainMenu()` - Main menu
3. `clearInputBuffer()` - Clear buffer
4. `getValidatedIntInput()` - Int validation
 
5. `getValidatedStringInput()` - String validation
  
6. `handleViewOperations()` - View menu
7. `runTests()` - Complete Test Suite
   
>>>>>>> 4b0339be1b3d9fc9dc480b83c51cee7ca6f7ebbc

**HelpDesk View Functions (3 functions)**:
8. `viewRequest()`
   View single request
9. `viewAllRequests()`
   View all
   BST inorder
10. `viewAllAgents()`
    View agents
    LinkedList

**main.cpp Menu Handlers (3 functions)**:
11. `handleAgentManagement()`
    Agent menu
12. `handleSearchOperations()`
    Search menu
13. `handleRequestManagement()`
    Request menu

---

## PDF Requirements Coverage

| Code | Requirement | Responsible | Implementation |
|------|-------------|-------------|----------------|
| R1 | Manual C++ | All | No STL containers |
| R2 | Stack | عمر + خالد | push, pop, peek, isEmpty, size |
| R3 | Queue | عمر + خالد | enqueue, dequeue, front, isEmpty, size |
| R4 | Linked List | نور محمد | insert, delete, search, traversal |
| R5 | BST | نور محمد + هبه | insert, delete, search, inorder, preorder |
| R6 | Search Sort | مريم | sortRequestsByPriority, linearSearchAgent |
| R7 | Menu | نور وائل | displayMainMenu, handleOperations |
| R8 | Validation | نور وائل | getValidatedIntInput, getValidatedStringInput |
| R9 | Integration | مريم + All | End-to-end workflow |
| R10 | Testing | نور وائل | runTests() |

---

## Function Count by Data Structure

| Structure | Total | Distribution |
|-----------|-------|--------------|
| Stack | 10 | عمر 5 + خالد 5 |
| Queue | 11 | عمر 5 + خالد 6 |
| LinkedList | 14 | نور محمد 14 |
| BST | 21 | نور محمد 7 + هبه 14 |
| HelpDesk | 21 | عمر 3 + خالد 2 + مريم 13 + نور وائل 3 |
| main.cpp | 10 | نور وائل 10 |

**Total**: 87 functions

---

## Notes

- All members implement their assigned functions only
- Each function has clear ownership
- No duplicate assignments
- All PDF requirements (R1-R10) covered
- Distribution is balanced across team

---

**Last Updated**: December 3, 2026  
**Status**: Final Distribution - 87 Functions Total
