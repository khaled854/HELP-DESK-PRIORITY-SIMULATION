/*
 * CS212 - Data Structures Project
 * Help Desk Priority Simulation
 * 
 * File: Stack.cpp
 * Implementation: Stack data structure
 * 
 * SKELETON VERSION - Function bodies are intentionally empty
 * Team members will implement their assigned functions
 */

#include "Stack.h"

// ========================================
// SECTION 1: عمر محمد (Functions 1-5)
// ========================================

/*
 * Constructor
 * Owner: Omar Mohamed
 * Purpose: Initialize empty stack
 */
Stack::Stack() {
    top = -1;
}

/*
 * Function: push
 * Owner: Omar Mohamed
 * Purpose: Add escalation to stack
 */
bool Stack::push(int requestId, string agentName, string reason, string timestamp, int priorityLevel) {
     if (isFull()) {
        return false;
    }

    top++;

    Escalation newEscalation;
    newEscalation.requestId = requestId;
    newEscalation.agentName = agentName;
    newEscalation.reason = reason;
    newEscalation.timestamp = timestamp;
    newEscalation.priorityLevel = priorityLevel;

    data[top] = newEscalation;
    return true;
     
}

/*
 * Function: pop
 * Owner: Omar Mohamed
 * Purpose: Remove and return top escalation
 */
Escalation Stack::pop() {
      Escalation empty;
    empty.requestId = -1;

    if (isEmpty()) {
        cout << "Stack is empty! Cannot pop escalation." << endl;
        return empty;
    }

    Escalation poppedEscalation = data[top];
    top--;
    return poppedEscalation;
    
}

/*
 * Function: peek
 * Owner: Omar Mohamed
 * Purpose: View top without removing
 */
Escalation Stack::peek() {
      Escalation empty;
    empty.requestId = -1;

    if (isEmpty()) {
        return empty;
    }

    return data[top];
}

/*
 * Function: isEmpty
 * Owner: Omar Mohamed
 * Purpose: Check if stack is empty
 */
bool Stack::isEmpty() {
     if (top == -1) {
        return true;
    } else {
        return false;
    }
}

// ========================================
// SECTION 2: خالد طه (Functions 6-10)
// ========================================

/*
 * Destructor
 * Owner: Khaled Taha
 * Purpose: Clean up resources
 */
Stack::~Stack() {
    // TODO: Implemented by Khaled Taha
    // Array-based: nothing to clean
}

/*
 * Function: isFull
 * Owner: Khaled Taha
 * Purpose: Check if stack is full
 */
bool Stack::isFull() {
    // TODO: Implemented by Khaled Taha
    // Return true if top == MAX_SIZE-1
    return false;  // Placeholder
}

/*
 * Function: size
 * Owner: Khaled Taha
 * Purpose: Get current size
 */
int Stack::size() {
    // TODO: Implemented by Khaled Taha
    // Return top + 1
    return 0;  // Placeholder
}

/*
 * Function: display
 * Owner: Khaled Taha
 * Purpose: Display all escalations
 */
void Stack::display() {
    // TODO: Implemented by Khaled Taha
    // 1. Check if empty
    // 2. Print header
    // 3. Loop from top to 0
    // 4. Display each escalation details
}

/*
 * Function: clear
 * Owner: Khaled Taha
 * Purpose: Clear all escalations
 */
void Stack::clear() {
    // TODO: Implemented by Khaled Taha
    // Set top to -1
}
