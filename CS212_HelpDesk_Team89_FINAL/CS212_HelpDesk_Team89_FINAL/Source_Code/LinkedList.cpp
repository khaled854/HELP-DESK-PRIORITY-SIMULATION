#include "LinkedList.h"
#include <iostream>
#include <iomanip>
using namespace std;

// Owner: Nour Mohamed
LinkedList::LinkedList() {
    firstNode = NULL;
    nodeCount = 0;
}

// Owner: Nour Mohamed
LinkedList::~LinkedList() {
    ListNode* cur = firstNode;
    while (cur != NULL) {
        ListNode* tempNode = cur;
        cur = cur->nextNode;
        delete tempNode;
    }
}

// Owner: Nour Mohamed
bool LinkedList::insertAgent(int staffID, string staffName, string expertise,
    string contactEmail, string contactPhone) {
    if (searchAgent(staffID) != NULL)  
        return false;

    ListNode* newEntry = new ListNode;
    newEntry->agentData.staffID = staffID;
    newEntry->agentData.staffName = staffName;
    newEntry->agentData.expertise = expertise;
    newEntry->agentData.contactEmail = contactEmail;
    newEntry->agentData.contactPhone = contactPhone;
    newEntry->agentData.activeTickets = 0;
    newEntry->agentData.isFree = true;
    newEntry->nextNode = NULL;

    if (firstNode == NULL) {
        firstNode = newEntry;
    }
    else {
        ListNode* cur = firstNode;
        while (cur->nextNode != NULL)
            cur = cur->nextNode;
        cur->nextNode = newEntry;
    }
    nodeCount++;
    return true;
}

// Owner: Nour Mohamed
bool LinkedList::deleteAgent(int staffID) {
    if (firstNode == NULL)
        return false;

    if (firstNode->agentData.staffID == staffID) {
        ListNode* tempNode = firstNode;
        firstNode = firstNode->nextNode;
        delete tempNode;
        nodeCount--;
        return true;
    }

    ListNode* prevNode = firstNode;
    ListNode* cur = firstNode->nextNode;
    while (cur != NULL) {
        if (cur->agentData.staffID == staffID) {
            prevNode->nextNode = cur->nextNode;
            delete cur;
            nodeCount--;
            return true;
        }
        prevNode = cur;
        cur = cur->nextNode;
    }
    return false;

}

// Owner: Nour Mohamed
ListNode* LinkedList::searchAgent(int staffID) {
ListNode* cur = firstNode;
while (cur != NULL) {
    if (cur->agentData.staffID == staffID){
        return cur;
        }
    cur = cur->nextNode;                    
}
return NULL;
}

// Owner: Nour Mohamed
void LinkedList::displayAgents() {
    if (firstNode == NULL) {
        cout << "No agents in the system." << endl;
        return;
    }

    cout << "ID\tName\tSpecialization\tEmail\t\tPhone\t\tAssigned\tAvailable" << endl;
    cout << "----------------------------------------------------------------------------------------" << endl;

    ListNode* cur = firstNode;
    while (cur != NULL) {
        cout << cur->agentData.staffID << "\t";
        cout << cur->agentData.staffName << "\t";
        cout << cur->agentData.expertise << "\t";
        cout << cur->agentData.contactEmail << "\t";
        cout << cur->agentData.contactPhone << "\t";
        cout << cur->agentData.activeTickets << "\t\t";
        cout << (cur->agentData.isFree ? "Yes" : "No") << endl;

        cur = cur->nextNode;
    }
}

// Owner: Nour Mohamed
bool LinkedList::updateAgent(int staffID, string staffName, string expertise,
    string contactEmail, string contactPhone) {
    ListNode* agentNode = searchAgent(staffID);
    if (agentNode == NULL)
        return false;

    if(!staffName.empty())
        agentNode->agentData.staffName = staffName;

    if (!expertise.empty())
        agentNode->agentData.expertise = expertise;

    if (!contactEmail.empty())
        agentNode->agentData.contactEmail = contactEmail;

    if(!contactPhone.empty())
        agentNode->agentData.contactPhone = contactPhone;

    return true;
}

// Owner: Nour Mohamed
int LinkedList::getCount() {
    return nodeCount;
}

// Owner: Nour Mohamed
bool LinkedList::isEmpty() {
    return (firstNode == NULL);
}

// Owner: Nour Mohamed
bool LinkedList::assignRequest(int staffID) {
    ListNode* agentNode = searchAgent(staffID);    
    if (agentNode == NULL || !agentNode->agentData.isFree)
        return false;

    agentNode->agentData.activeTickets++;
    return true;
}

// Owner: Nour Mohamed
bool LinkedList::unassignRequest(int staffID) {
    ListNode* agentNode = searchAgent(staffID);
    if (agentNode == NULL) 
        return false;
    if (agentNode->agentData.activeTickets > 0) {
        agentNode->agentData.activeTickets--;
    }
    return true;
}

// Owner: Nour Mohamed
bool LinkedList::setAvailability(int staffID, bool available) {
    ListNode* agentNode = searchAgent(staffID);
    if (agentNode == NULL)
        return false;

    agentNode->agentData.isFree = available;
    return true;
}

// Owner: Nour Mohamed
ListNode* LinkedList::findAvailableAgent(string expertise) {
    ListNode* cur = firstNode;
    while (cur != NULL) {
        if (cur->agentData.isFree &&
            cur->agentData.expertise == expertise) {
            return cur;
        }
        cur = cur->nextNode;
    }
    return NULL;
}

// Owner: Nour Mohamed
ListNode* LinkedList::findFirstFreeAgent() {
    ListNode* cur = firstNode;
    while (cur != NULL) {
        if (cur->agentData.isFree) {
            return cur;
        }
        cur = cur->nextNode;
    }
    return NULL;
}

// Owner: Nour Mohamed
void LinkedList::clear() {
    ListNode* cur = firstNode;
    while (cur != NULL) {
        ListNode* tempNode = cur;  
        cur = cur->nextNode;
        delete tempNode;
    }
    firstNode = NULL;
    nodeCount = 0;
}

// Owner: Nour Mohamed
ListNode* LinkedList::getHead() const {
    return firstNode;
}