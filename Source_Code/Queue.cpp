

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


// Section 2 - Khaled Taha (200086386)

Queue::~Queue() {
    clear();
}


ServiceRequest Queue::dequeue() {
    if (isEmpty()) {
        cout << "Queue is empty!" << endl;
        ServiceRequest empty{};
        empty.requestId = -1;         
        return empty;
    }

    int index = getHighestPriority();
    ServiceRequest removed = data[index];

    for (int i = index; i < count - 1; i++) {
        data[i] = data[i + 1];
    }

    count--;

    if (count == 0) {
        frontIndex = -1;
        rearIndex = -1;
    } else {
        rearIndex = count - 1;
    }

    return removed;
}

bool Queue::isFull() {
    return count >= MAX_SIZE;
}


void Queue::display() {
    if (isEmpty()) {
        cout << "Queue is empty!" << endl;
        return;
    }

    int next = getHighestPriority();

    cout << "\nPriority Queue (" << count << " request(s)):" << endl;
    cout << "  [NEXT] Request ID: " << data[next].requestId
         << ", Priority: " << data[next].priority << endl;

    for (int i = 0; i < count; i++) {
        if (i == next) {
            continue;
        }
        cout << "         Request ID: " << data[i].requestId
             << ", Priority: " << data[i].priority << endl;
    }
}

void Queue::clear() {
    count = 0;
    frontIndex = -1;
    rearIndex = -1;
}

int Queue::getHighestPriority() {
    if (isEmpty()) {
        return -1;
    }

    int highestIndex = 0;

    // Priority 1 = highest (most urgent)
    // Priority 4 = lowest (least urgent)
    // So we need to find the SMALLEST priority number
    for (int i = 1; i < count; i++) {
        if (data[i].priority < data[highestIndex].priority) {
            highestIndex = i;
        }
    }

    return highestIndex;
}
