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
- `Stack()`
  Constructor
- `push()`
  Add escalation
- `pop()`
  Remove escalation
- `peek()`
  View top
- `isEmpty()`
  Check empty

**Queue - Part 1 (5 functions)**:
- `Queue()`
  Constructor
- `enqueue()`
  Add request
- `front()`
  View front
- `isEmpty()`
  Check empty
- `size()`
  Get size

**HelpDesk Integration (3 functions)**:
- `createRequest()`
  Create new request
  Queue + BST integration
- `escalateRequest()`
  Push to Stack
- `viewEscalations()`
  Display Stack

---

### 👤 Member 2: خالد طه (Khaled Taha) - 13 functions

**Stack - Part 2 (5 functions)**:
- `~Stack()`
  Destructor
- `isFull()`
  Check full
- `size()`
  Get size
- `display()`
  Display all
- `clear()`
  Clear all

**Queue - Part 2 (6 functions)**:
- `~Queue()`
  Destructor
- `dequeue()`
  Remove highest priority
- `isFull()`
  Check full
- `display()`
  Display all
- `clear()`
  Clear all
- `getHighestPriority()`
  Find highest priority

**HelpDesk Integration (2 functions)**:
- `processNextRequest()`
  Process from queue
- `resolveRequest()`
  Resolve request

---

### 👤 Member 3: نور محمد (Nour Mohamed) - 21 functions

**LinkedList - Complete (14 functions)**:
- `LinkedList()`
  Constructor
- `~LinkedList()`
  Destructor
- `insertAgent()`
  Add agent
- `deleteAgent()`
  Delete agent
- `searchAgent()`
  Find agent
- `displayAgents()`
  Display all
- `updateAgent()`
  Update agent info
- `getCount()`
  Get count
- `isEmpty()`
  Check empty
- `assignRequest()`
  Assign to agent
- `unassignRequest()`
  Decrement requests
- `setAvailability()`
  Change availability
- `findAvailableAgent()`
  Find available
- `clear()`
  Clear all agents

**BST - Basic Operations (7 functions)**:
- `BST()`
  Constructor
- `insert()`
  Add request
  Public function
- `insertHelper()`
  Recursive insert
  Private helper
- `search()`
  Find request
  Public function
- `searchHelper()`
  Recursive search
  Private helper
- `isEmpty()`
  Check empty
- `getCount()`
  Get count

---

### 👤 Member 4: هبه رجب (Heba Ragab) - 14 functions

**BST - Traversals & Updates (6 functions)**:
- `inorderTraversal()`
  Inorder
  Public function
- `inorderHelper()`
  Recursive inorder
  Private helper
- `preorderTraversal()`
  Preorder
  Public function
- `preorderHelper()`
  Recursive preorder
  Private helper
- `updateStatus()`
  Update request status
- `updateResolvedTime()`
  Update time

**BST - Delete Operations (8 functions)**:
- `deleteRequest()`
  Delete from BST
  Public function
- `deleteHelper()`
  Recursive delete
  Private helper
- `findMinNode()`
  Find minimum
  Private helper
- `findMin()`
  Find minimum
  Public function
- `findMax()`
  Find maximum
  Public function
- `~BST()`
  Destructor
- `clear()`
  Clear BST
  Public function
- `clearHelper()`
  Clear helper
  Private helper

---

### 👤 Member 5: مريم علاء (Mariam Alaa) - 13 functions

**HelpDesk Core & Integration (13 functions)**:
- `HelpDesk()`
  Constructor
- `~HelpDesk()`
  Destructor
- `displayStatistics()`
  System stats
- `getCurrentTimestamp()`
  Get time
- `getNextRequestId()`
  Generate ID
- `sortRequestsByPriority()`
  Sorting Algorithm
  R6 requirement
- `linearSearchAgent()`
  Linear Search
  R6 requirement
- `addAgent()`
  Insert to LinkedList
- `removeAgent()`
  Delete from LinkedList
- `viewPendingRequests()`
  Display Queue
- `searchRequestById()`
  BST search
- `assignAgentToRequest()`
  Manual assignment
- `processEscalation()`
  Process escalation

---

### 👤 Member 6: نور وائل (Nour Wael) - 13 functions

**Main Menu System (7 functions)**:
- `main()`
  Main program loop
- `displayMainMenu()`
  Main menu
- `clearInputBuffer()`
  Clear buffer
- `getValidatedIntInput()`
  Int validation
  R8 requirement
- `getValidatedStringInput()`
  String validation
  R8 requirement
- `handleViewOperations()`
  View menu
- `runTests()`
  Complete Test Suite
  R10 requirement

**HelpDesk View Functions (3 functions)**:
- `viewRequest()`
  View single request
- `viewAllRequests()`
  View all
  BST inorder
- `viewAllAgents()`
  View agents
  LinkedList

**main.cpp Menu Handlers (3 functions)**:
- `handleAgentManagement()`
  Agent menu
- `handleSearchOperations()`
  Search menu
- `handleRequestManagement()`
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
- All PDF requirements covered
- Distribution is balanced across team

---

**Last Updated**: December 3, 2026  
**Status**: Final Distribution - 87 Functions Total
