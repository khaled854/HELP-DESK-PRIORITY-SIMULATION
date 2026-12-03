# Testing Distribution
## CS212 Help Desk Priority Simulation - Project #89

**Purpose**: Cross-team testing to ensure code quality and functionality  
**Strategy**: Each member tests another member's code  
**Total Test Cases**: 87 functions to test

---

## Testing Assignments

| Tester | Tests Code Of | Components to Test | Test Count |
|--------|---------------|-------------------|------------|
| عمر محمد | خالد طه | Stack Part 2, Queue Part 2, HelpDesk Integration | 13 tests |
| خالد طه | نور محمد | LinkedList, BST Basic Operations | 21 tests |
| نور محمد | هبه رجب | BST Traversals, BST Delete Operations | 14 tests |
| هبه رجب | مريم علاء | HelpDesk Core & Integration | 13 tests |
| مريم علاء | نور وائل | Main Menu, HelpDesk Views, Menu Handlers | 13 tests |
| نور وائل | عمر محمد | Stack Part 1, Queue Part 1, HelpDesk Integration | 13 tests |

**Total**: 13 + 21 + 14 + 13 + 13 + 13 = **87 tests**

---

## Detailed Testing Responsibilities

### 🧪 Tester 1: عمر محمد → Tests خالد طه's Code

**Test Stack - Part 2 (5 tests)**:
- Test `~Stack()` destructor
  Verify memory cleanup
- Test `isFull()` function
  Check capacity detection
- Test `size()` function
  Verify count accuracy
- Test `display()` function
  Check output formatting
- Test `clear()` function
  Verify complete clearing

**Test Queue - Part 2 (6 tests)**:
- Test `~Queue()` destructor
  Verify memory cleanup
- Test `dequeue()` function
  Verify highest priority removal
- Test `isFull()` function
  Check capacity detection
- Test `display()` function
  Check priority order display
- Test `clear()` function
  Verify complete clearing
- Test `getHighestPriority()` function
  Verify priority detection

**Test HelpDesk Integration (2 tests)**:
- Test `processNextRequest()` function
  Verify queue processing
- Test `resolveRequest()` function
  Verify request resolution

---

### 🧪 Tester 2: خالد طه → Tests نور محمد's Code

**Test LinkedList - Complete (14 tests)**:
- Test `LinkedList()` constructor
  Verify initialization
- Test `~LinkedList()` destructor
  Verify memory cleanup
- Test `insertAgent()` function
  Verify agent insertion
- Test `deleteAgent()` function
  Verify agent deletion
- Test `searchAgent()` function
  Verify agent search
- Test `displayAgents()` function
  Verify display output
- Test `updateAgent()` function
  Verify agent updates
- Test `getCount()` function
  Verify count accuracy
- Test `isEmpty()` function
  Verify empty detection
- Test `assignRequest()` function
  Verify request assignment
- Test `unassignRequest()` function
  Verify request unassignment
- Test `setAvailability()` function
  Verify availability change
- Test `findAvailableAgent()` function
  Verify availability search
- Test `clear()` function
  Verify complete clearing

**Test BST - Basic Operations (7 tests)**:
- Test `BST()` constructor
  Verify initialization
- Test `insert()` function
  Verify node insertion
- Test `insertHelper()` function
  Verify recursive insertion
- Test `search()` function
  Verify node search
- Test `searchHelper()` function
  Verify recursive search
- Test `isEmpty()` function
  Verify empty detection
- Test `getCount()` function
  Verify node count

---

### 🧪 Tester 3: نور محمد → Tests هبه رجب's Code

**Test BST - Traversals & Updates (6 tests)**:
- Test `inorderTraversal()` function
  Verify sorted order output
- Test `inorderHelper()` function
  Verify recursive traversal
- Test `preorderTraversal()` function
  Verify preorder output
- Test `preorderHelper()` function
  Verify recursive traversal
- Test `updateStatus()` function
  Verify status updates
- Test `updateResolvedTime()` function
  Verify time updates

**Test BST - Delete Operations (8 tests)**:
- Test `deleteRequest()` function
  Verify node deletion
- Test `deleteHelper()` function
  Verify recursive deletion
- Test `findMinNode()` function
  Verify minimum finding
- Test `findMin()` function
  Verify minimum node
- Test `findMax()` function
  Verify maximum node
- Test `~BST()` destructor
  Verify memory cleanup
- Test `clear()` function
  Verify tree clearing
- Test `clearHelper()` function
  Verify recursive clearing

---

### 🧪 Tester 4: هبه رجب → Tests مريم علاء's Code

**Test HelpDesk Core & Integration (13 tests)**:
- Test `HelpDesk()` constructor
  Verify system initialization
- Test `~HelpDesk()` destructor
  Verify memory cleanup
- Test `displayStatistics()` function
  Verify stats accuracy
- Test `getCurrentTimestamp()` function
  Verify time formatting
- Test `getNextRequestId()` function
  Verify ID generation
- Test `sortRequestsByPriority()` function
  Verify sorting algorithm
- Test `linearSearchAgent()` function
  Verify search algorithm
- Test `addAgent()` function
  Verify agent addition
- Test `removeAgent()` function
  Verify agent removal
- Test `viewPendingRequests()` function
  Verify queue display
- Test `searchRequestById()` function
  Verify BST search
- Test `assignAgentToRequest()` function
  Verify assignment logic
- Test `processEscalation()` function
  Verify escalation handling

---

### 🧪 Tester 5: مريم علاء → Tests نور وائل's Code

**Test Main Menu System (7 tests)**:
- Test `main()` function
  Verify program flow
- Test `displayMainMenu()` function
  Verify menu display
- Test `clearInputBuffer()` function
  Verify buffer clearing
- Test `getValidatedIntInput()` function
  Verify int validation
- Test `getValidatedStringInput()` function
  Verify string validation
- Test `handleViewOperations()` function
  Verify view menu
- Test `runTests()` function
  Verify test execution

**Test HelpDesk View Functions (3 tests)**:
- Test `viewRequest()` function
  Verify single request display
- Test `viewAllRequests()` function
  Verify BST traversal
- Test `viewAllAgents()` function
  Verify LinkedList display

**Test main.cpp Menu Handlers (3 tests)**:
- Test `handleAgentManagement()` function
  Verify agent menu
- Test `handleSearchOperations()` function
  Verify search menu
- Test `handleRequestManagement()` function
  Verify request menu

---

### 🧪 Tester 6: نور وائل → Tests عمر محمد's Code

**Test Stack - Part 1 (5 tests)**:
- Test `Stack()` constructor
  Verify initialization
- Test `push()` function
  Verify escalation addition
- Test `pop()` function
  Verify escalation removal
- Test `peek()` function
  Verify top viewing
- Test `isEmpty()` function
  Verify empty detection

**Test Queue - Part 1 (5 tests)**:
- Test `Queue()` constructor
  Verify initialization
- Test `enqueue()` function
  Verify request addition
- Test `front()` function
  Verify front viewing
- Test `isEmpty()` function
  Verify empty detection
- Test `size()` function
  Verify size accuracy

**Test HelpDesk Integration (3 tests)**:
- Test `createRequest()` function
  Verify request creation
- Test `escalateRequest()` function
  Verify escalation to stack
- Test `viewEscalations()` function
  Verify escalation display

---

## Testing Guidelines

### Test Case Requirements
Each test should include:
- **Setup**: Prepare test data
- **Execution**: Call the function
- **Verification**: Check results
- **Cleanup**: Free resources

### Test Types
1. **Normal Cases**: Test with valid inputs
2. **Edge Cases**: Test boundaries (empty, full, single element)
3. **Error Cases**: Test with invalid inputs
4. **Integration**: Test interactions between functions

### Documentation
Each tester must document:
- Test case number
- Function tested
- Input used
- Expected output
- Actual output
- Pass/Fail status
- Notes on any issues found

### Bug Reporting
If bugs are found:
1. Document the issue clearly
2. Provide steps to reproduce
3. Report to the function owner
4. Retest after fix

---

## Testing Checklist

| Component | Owner | Tester | Status |
|-----------|-------|--------|--------|
| Stack Part 1 | عمر | نور وائل | ⬜ Pending |
| Queue Part 1 | عمر | نور وائل | ⬜ Pending |
| Stack Part 2 | خالد | عمر | ⬜ Pending |
| Queue Part 2 | خالد | عمر | ⬜ Pending |
| LinkedList | نور محمد | خالد | ⬜ Pending |
| BST Basic | نور محمد | خالد | ⬜ Pending |
| BST Traversals | هبه | نور محمد | ⬜ Pending |
| BST Delete | هبه | نور محمد | ⬜ Pending |
| HelpDesk Core | مريم | هبه | ⬜ Pending |
| Main Menu | نور وائل | مريم | ⬜ Pending |
| HelpDesk Views | نور وائل | مريم | ⬜ Pending |

---

## Testing Timeline

**Phase 1**: Unit Testing (Each function individually)  
**Phase 2**: Integration Testing (Functions working together)  
**Phase 3**: System Testing (Complete workflow)  
**Phase 4**: Bug Fixes and Retesting

---

**Last Updated**: December 3, 2026  
**Status**: Testing Distribution Ready
