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
// SECTION 2: Khaled Taha_200086386
// ========================================

/*
 * Owner: Khaled Taha
 */
Stack::~Stack() {
    top = -1;
}

/*
 * Owner: Khaled Taha
 */
bool Stack::isFull() {
    return (top == MAX_SIZE - 1);
}


/*
 * Owner: Khaled Taha
 */
int Stack::size() {
    return (top + 1);
}

/*
 * Owner: Khaled Taha
 */
void Stack::display() {
    cout << "\n=== Escalations Stack ===" << endl;
    
    if (isEmpty()) {
        cout << "No escalations in stack." << endl;
        return;
    }
    
    cout << "Total Escalations: " << (top + 1) << endl;
    cout << "---" << endl;
    
    for (int i = top; i >= 0; i--) {
        cout << "Position " << (top - i + 1) << ":" << endl;
        cout << "  Request ID: " << data[i].requestId << endl;
        cout << "  Agent: " << data[i].agentName << endl;
        cout << "  Reason: " << data[i].reason << endl;
        cout << "  Time: " << data[i].timestamp << endl;
        cout << "  Priority: " << data[i].priorityLevel << endl;
        cout << "---" << endl;
    }
}

/*
 * Owner: Khaled Taha
 */
void Stack::clear() {
    top = -1;
    cout << "Stack cleared successfully." << endl;
}
