#include "Stack.h"

// Owner: Omar Mohamed
Stack::Stack() {
topIndex = -1;
}

// Owner: Omar Mohamed
bool Stack::push(int ticketID, string handlerName, string escalationReason, string recordTime, int urgencyLevel) {
if (isFull()) {
return false;
}
topIndex++;
EscalationRecord newEntry;
newEntry.ticketID = ticketID;
newEntry.handlerName = handlerName;
newEntry.escalationReason = escalationReason;
newEntry.recordTime = recordTime;
newEntry.urgencyLevel = urgencyLevel;
items[topIndex] = newEntry;
return true;
}

// Owner: Omar Mohamed
EscalationRecord Stack::pop() {
EscalationRecord emptyRec;
emptyRec.ticketID = -1;
if (isEmpty()) {
cout << "Stack is empty! Cannot pop escalation." << endl;
return emptyRec;
}
EscalationRecord poppedEntry = items[topIndex];
topIndex--;
return poppedEntry;
}

// Owner: Omar Mohamed
EscalationRecord Stack::peek() {
EscalationRecord emptyRec;
emptyRec.ticketID = -1;
if (isEmpty()) {
return emptyRec;
}
return items[topIndex];
}

// Owner: Omar Mohamed
bool Stack::isEmpty() {
if (topIndex == -1) {
return true;
} else {
return false;
}
}

// Owner: Khaled Taha
Stack::~Stack() {
    topIndex = -1;
}

// Owner: Khaled Taha
bool Stack::isFull() {
    return topIndex == CAPACITY - 1;
}

// Owner: Khaled Taha
int Stack::size() {
    return topIndex + 1;
}

// Owner: Khaled Taha
void Stack::display() {
    cout << "\n=== Escalations Stack ===" << endl;
    if (isEmpty()) {
        cout << "No escalations in stack." << endl;
        return;
    }
    cout << "Total Escalations: " << size() << endl;
    for (int i = topIndex; i >= 0; i--) {
        cout << "---" << endl;
        cout << "Position " << (topIndex - i + 1) << ":" << endl;
        cout << "  Request ID: " << items[i].ticketID << endl;
        cout << "  Agent: " << items[i].handlerName << endl;
        cout << "  Reason: " << items[i].escalationReason << endl;
        cout << "  Time: " << items[i].recordTime << endl;
        cout << "  Priority: " << items[i].urgencyLevel << endl;
    }
    cout << "---" << endl;
}

// Owner: Khaled Taha
void Stack::clear() {
    if (isEmpty()) {
        cout << "Stack is already empty." << endl;
        return;
    }
    topIndex = -1;
    cout << "Stack cleared successfully." << endl;
}

bool Stack::containsTicket(int ticketID) {
    for (int i = 0; i <= topIndex; i++) {
        if (items[i].ticketID == ticketID) {
            return true;
        }
    }
    return false;
}
