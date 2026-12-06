

#include "Queue.h"

//Owner: Omar Mohamed
Queue::Queue() {
    frontIndex = 0;
    rearIndex = -1;
    count = 0;
}

//Owner: Omar Mohamed
bool Queue::enqueue(int requestId, string customerName, string issueType,
                    string description, int priority, string timestamp) {
     if (count == MAX_SIZE) {
        return false;
    }

    ServiceRequest req;
    req.requestId = requestId;
    req.customerName = customerName;
    req.issueType = issueType;
    req.description = description;
    req.priority = priority;
    req.timestamp = timestamp;
    req.status = "Waiting";

    rearIndex++;
    data[rearIndex] = req;
    count++;

    return true;
}

//Owner: Omar Mohamed
ServiceRequest Queue::front() {
    ServiceRequest empty;
    empty.requestId = -1;
    if (isEmpty()) {
        return empty;
    }
    return data[frontIndex];
}

//Owner: Omar Mohamed

bool Queue::isEmpty() {
    return count == 0;
}

//Owner: Omar Mohamed
int Queue::size() {
     return count;
}

// ========================================
// SECTION 2: Khaled Taha_200086386
// ========================================

/*
 * Owner: Khaled Taha
 */
Queue::~Queue() {
    frontIndex = -1;
    rearIndex = -1;
    count = 0;
}

/*
 * Owner: Khaled Taha
 */
ServiceRequest Queue::dequeue() {
    ServiceRequest empty;
    empty.requestId = -1;
    
    if (isEmpty()) {
        cout << "Queue is empty! Cannot dequeue." << endl;
        return empty;
    }
    
    int highestIndex = getHighestPriority();
    ServiceRequest removed = data[highestIndex];
    
    for (int i = highestIndex; i < count - 1; i++) {
        data[i] = data[i + 1];
    }
    
    count--;
    rearIndex--;
    
    if (count == 0) {
        frontIndex = -1;
        rearIndex = -1;
    }
    
    return removed;
}


/*
 * Owner: Khaled Taha
 */
bool Queue::isFull() {
    return (count == MAX_SIZE);
}


/*
 * Owner: Khaled Taha
 */
void Queue::display() {
    cout << "\n=== Priority Queue ===" << endl;
    
    if (isEmpty()) {
        cout << "Queue is empty." << endl;
        return;
    }

/*
 * Owner: Khaled Taha
 */
void Queue::clear() {
    frontIndex = -1;
    rearIndex = -1;
    count = 0;
    cout << "Queue cleared successfully." << endl;
}

/*
 * Owner: Khaled Taha
 */
int Queue::getHighestPriority() {
    if (isEmpty()) {
        return -1;
    }
    
    int highestIndex = 0;
    int highestPriority = data[0].priority;
    
    for (int i = 1; i < count; i++) {
        if (data[i].priority > highestPriority) {
            highestPriority = data[i].priority;
            highestIndex = i;
        }
    }
    
    return highestIndex;
}

