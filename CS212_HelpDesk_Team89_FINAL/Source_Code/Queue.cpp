#include "Queue.h"

// Owner: Omar Mohamed
Queue::Queue() {
headPos = 0;
tailPos = -1;
totalItems = 0;
}

// Owner: Omar Mohamed
bool Queue::enqueue(int ticketID, string clientName, string problemType,
string problemDetails, int urgency, string submittedAt) {
if (totalItems == CAPACITY) {
return false;
}

TicketRequest newReq;
newReq.ticketID = ticketID;
newReq.clientName = clientName;
newReq.problemType = problemType;
newReq.problemDetails = problemDetails;
newReq.urgency = urgency;
newReq.submittedAt = submittedAt;
newReq.currentStatus = "Waiting";
    
tailPos++;
items[tailPos] = newReq;
totalItems++;
return true;
}

// Owner: Omar Mohamed
TicketRequest Queue::front() {
TicketRequest emptyReq;
emptyReq.ticketID = -1;
if (isEmpty()) {
return emptyReq;
}
return items[getHighestPriority()];
}

// Owner: Omar Mohamed
bool Queue::isEmpty() {
return totalItems == 0;
}

// Owner: Omar Mohamed
int Queue::size() {
return totalItems;
}

// Owner: Khaled Taha
Queue::~Queue() {
    clear();
}

// Owner: Khaled Taha
TicketRequest Queue::dequeue() {
    if (isEmpty()) {
        cout << "Queue is empty!" << endl;
        TicketRequest emptyReq{};
        emptyReq.ticketID = -1;         
        return emptyReq;
    }

    int idx = getHighestPriority();
    TicketRequest removedReq = items[idx];

    for (int i = idx; i < totalItems - 1; i++) {
        items[i] = items[i + 1];
    }

    totalItems--;

    if (totalItems == 0) {
        headPos = 0;
        tailPos = -1;
    } else {
        tailPos = totalItems - 1;
    }

    return removedReq;
}

// Owner: Khaled Taha
bool Queue::isFull() {
    return totalItems >= CAPACITY;
}

// Owner: Khaled Taha
void Queue::display() {
    if (isEmpty()) {
        cout << "Queue is empty!" << endl;
        return;
    }

    int nextIdx = getHighestPriority();

    cout << "\nPriority Queue (" << totalItems << " request(s)):" << endl;
    cout << "  [NEXT] Request ID: " << items[nextIdx].ticketID
         << ", Priority: " << items[nextIdx].urgency << endl;

    for (int i = 0; i < totalItems; i++) {
        if (i == nextIdx) {
            continue;
        }
        cout << "         Request ID: " << items[i].ticketID
             << ", Priority: " << items[i].urgency << endl;
    }
}

// Owner: Khaled Taha
void Queue::clear() {
    totalItems = 0;
    headPos = 0;
    tailPos = -1;
}

// Owner: Khaled Taha
int Queue::getHighestPriority() {
    if (isEmpty()) {
        return -1;
    }

    int topIdx = 0;

    for (int i = 1; i < totalItems; i++) {
        if (items[i].urgency > items[topIdx].urgency) {
            topIdx = i;
        }
    }

    return topIdx;
}

bool Queue::removeById(int ticketID) {
    for (int i = 0; i < totalItems; i++) {
        if (items[i].ticketID == ticketID) {
            for (int j = i; j < totalItems - 1; j++) {
                items[j] = items[j + 1];
            }
            totalItems--;
            tailPos = totalItems - 1;
            return true;
        }
    }
    return false;
}
