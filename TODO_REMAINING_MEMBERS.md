# 🔨 Remaining Work - TODO

## Members Who Need to Implement Their Parts

---

### 👤 عمر محمد (Omar Mohamed) - 14 functions

**Your Assignment**:

#### Stack.cpp (5 functions):
```cpp
// TODO: Omar - Function 1
Stack::Stack() {
    // Initialize empty stack
}

// TODO: Omar - Function 2
bool Stack::push(...) {
    // Add escalation to stack
}

// TODO: Omar - Function 3
Escalation Stack::pop() {
    // Remove and return top escalation
}

// TODO: Omar - Function 4
Escalation Stack::peek() {
    // View top without removing
}

// TODO: Omar - Function 5
bool Stack::isEmpty() {
    // Check if stack is empty
}
```

#### Queue.cpp (5 functions):
```cpp
// TODO: Omar - Function 6
Queue::Queue() {
    // Initialize empty queue
}

// TODO: Omar - Function 7
bool Queue::enqueue(...) {
    // Add request to queue
}

// TODO: Omar - Function 8
ServiceRequest Queue::front() {
    // View front request
}

// TODO: Omar - Function 9
bool Queue::isEmpty() {
    // Check if queue is empty
}

// TODO: Omar - Function 10
int Queue::size() {
    // Get number of requests
}
```

#### HelpDesk.cpp (3 functions):
```cpp
// TODO: Omar - Function 11
int HelpDesk::createRequest(...) {
    // Create new request
    // Add to Queue
    // Add to BST
}

// TODO: Omar - Function 12
bool HelpDesk::escalateRequest(...) {
    // Push to escalation Stack
}

// TODO: Omar - Function 13
void HelpDesk::viewEscalations() {
    // Display Stack contents
}
```

#### main.cpp (1 function):
```cpp
// TODO: Omar - Function 14
void handleRequestManagement(HelpDesk& helpDesk) {
    // Show request management submenu
    // Handle create/escalate/view options
}
```

**Files to Edit**: Stack.cpp, Queue.cpp, HelpDesk.cpp, main.cpp

---

### 👤 هبه رجب (Heba Ragab) - 14 functions

**Your Assignment**:

#### BST.cpp - Traversals (6 functions):
```cpp
// TODO: Heba - Function 1
void BST::inorderTraversal() {
    // Public function: call inorderHelper(root)
}

// TODO: Heba - Function 2 (Private)
void BST::inorderHelper(BSTNode* node) {
    // Recursive: Left-Root-Right
}

// TODO: Heba - Function 3
void BST::preorderTraversal() {
    // Public function: call preorderHelper(root)
}

// TODO: Heba - Function 4 (Private)
void BST::preorderHelper(BSTNode* node) {
    // Recursive: Root-Left-Right
}

// TODO: Heba - Function 5
bool BST::updateStatus(...) {
    // Update request status
}

// TODO: Heba - Function 6
bool BST::updateResolvedTime(...) {
    // Update resolved time
}
```

#### BST.cpp - Delete Operations (8 functions):
```cpp
// TODO: Heba - Function 7
bool BST::deleteRequest(int requestId) {
    // Public delete function
    // Call deleteHelper
}

// TODO: Heba - Function 8 (Private) ⚠️ HARDEST
BSTNode* BST::deleteHelper(BSTNode* node, int requestId) {
    // Recursive delete with 4 cases:
    // 1. Node not found
    // 2. Leaf node (no children)
    // 3. One child (left or right)
    // 4. Two children (find successor)
}

// TODO: Heba - Function 9 (Private)
BSTNode* BST::findMinNode(BSTNode* node) {
    // Find minimum node in subtree
}

// TODO: Heba - Function 10
BSTNode* BST::findMin() {
    // Public: find minimum
}

// TODO: Heba - Function 11
BSTNode* BST::findMax() {
    // Public: find maximum
}

// TODO: Heba - Function 12
BST::~BST() {
    // Destructor: call clearHelper
}

// TODO: Heba - Function 13
void BST::clear() {
    // Public: clear all nodes
}

// TODO: Heba - Function 14 (Private)
void BST::clearHelper(BSTNode* node) {
    // Recursive: delete all nodes postorder
}
```

**Files to Edit**: BST.cpp

**⚠️ Note**: BST delete is the hardest part. Study the 4 cases carefully!

---

### 👤 نور وائل (Nour Wael) - 11 functions

**Your Assignment**:

#### main.cpp - Menu System (7 functions):
```cpp
// TODO: Nour Wael - Function 1
int main() {
    // Main program loop
    // Create HelpDesk object
    // Display menu and handle choices
}

// TODO: Nour Wael - Function 2
void displayMainMenu() {
    // Display all menu options
}

// TODO: Nour Wael - Function 3
void clearInputBuffer() {
    // Clear cin buffer after invalid input
}

// TODO: Nour Wael - Function 4 (R8 Requirement)
int getValidatedIntInput(string prompt, int min, int max) {
    // Validate integer input
    // Handle non-numeric input
    // Check range
}

// TODO: Nour Wael - Function 5 (R8 Requirement)
string getValidatedStringInput(string prompt) {
    // Validate string input
    // Handle empty input
}

// TODO: Nour Wael - Function 6
void handleViewOperations(HelpDesk& helpDesk) {
    // Show view submenu
    // Display requests/agents/statistics
}

// TODO: Nour Wael - Function 7 (R10 Requirement)
void runTests() {
    // Complete test suite
    // Test all data structures
    // Test normal and edge cases
}
```

#### HelpDesk.cpp - View Functions (3 functions):
```cpp
// TODO: Nour Wael - Function 8
void HelpDesk::viewRequest(int requestId) {
    // Search BST for request
    // Display request details
}

// TODO: Nour Wael - Function 9
void HelpDesk::viewAllRequests() {
    // Call BST inorderTraversal
    // Display all requests in sorted order
}

// TODO: Nour Wael - Function 10
void HelpDesk::viewAllAgents() {
    // Call LinkedList displayAgents
    // Display all agents
}
```

#### main.cpp - Agent Menu (1 function):
```cpp
// TODO: Nour Wael - Function 11
void handleAgentManagement(HelpDesk& helpDesk) {
    // Show agent management submenu
    // Handle add/remove/view/search/update agents
}
```

**Files to Edit**: main.cpp, HelpDesk.cpp

**⚠️ Note**: You handle user input validation (R8) and testing (R10)!

---

## 🎯 General Guidelines for All Members

### Before You Start:
1. Read the header files (.h) to understand function signatures
2. Check `BALANCED_DISTRIBUTION.md` for your detailed assignment
3. Look at completed members' work for reference (Khaled, Nour Mohamed, Mariam)

### While Implementing:
1. Remove the TODO comment
2. Write the function body
3. Add comments explaining your logic
4. Test each function individually
5. Compile frequently to catch errors early

### Testing Your Code:
1. Test with valid inputs
2. Test with invalid inputs
3. Test edge cases (empty, full, single element)
4. Test integration with other members' code

### Compilation:
```bash
g++ -std=c++11 -o HelpDesk.exe main.cpp Stack.cpp Queue.cpp LinkedList.cpp BST.cpp HelpDesk.cpp
```

---

## 📂 File Locations

**Main Project**: `C:/Users/Khaled/Desktop/HELP-DESK-PRIORITY-SIMULATION/Source_Code/`

**Files You Need to Edit**:
- **Omar**: Stack.cpp, Queue.cpp, HelpDesk.cpp, main.cpp
- **Heba**: BST.cpp
- **Nour Wael**: main.cpp, HelpDesk.cpp

---

## ✅ When You Finish

1. Test your code thoroughly
2. Make sure it compiles without errors
3. Commit your changes to Git
4. Update team on completion status
5. Help teammates with integration testing

---

**Need Help?**
- Check `FINAL_DISTRIBUTION_SUMMARY.md` for overview
- Ask team members for guidance
- Review CS212 lecture notes
- Test incrementally!

---

**Good Luck! 💪**
