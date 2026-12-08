
#include "LinkedList.h"

// ========================================
// SECTION : nour mohamed_200082524
// ========================================

/*
 * Owner: Nour Mohamed
 */
#include "LinkedList.h"
#include <iostream>
#include <iomanip>
using namespace std;
	

LinkedList::LinkedList() {
    head = NULL;
    count = 0;
}

LinkedList::~LinkedList() {
    Node* current = head;
    while (current != NULL) {
        Node* temp = current;
        current = current->next;
        delete temp;
    }
}


bool LinkedList::insertAgent(int agentId, string name, string specialization,
    string email, string phoneNumber) {
    if (searchAgent(agentId) != NULL)  
        return false;


    Node* newNode = new Node;
    newNode->data.agentId = agentId;
    newNode->data.name = name;
    newNode->data.specialization = specialization;
    newNode->data.email = email;
    newNode->data.phoneNumber = phoneNumber;
    newNode->data.assignedRequests = 0;
    newNode->data.isAvailable = true;
    newNode->next = NULL;


    if (head == NULL) {
        head = newNode;
    }
    else {
        Node* current = head;
        while (current->next != NULL)
            current = current->next;
        current->next = newNode;
    }
    count++;
    return true;
}


bool LinkedList::deleteAgent(int agentId) {
    if (head == NULL)
        return false;


    if (head->data.agentId == agentId) {
        Node* temp = head;
        head = head->next;
        delete temp;
        count--;
        return true;
    }

     
    Node* prev = head;
    Node* current = head->next;
    while (current != NULL) {
        if (current->data.agentId == agentId) {
            prev->next = current->next;
            delete current;
            count--;
            return true;
        }
        prev = current;
        current = current->next;
    }
    return false;

}



Node* LinkedList::searchAgent(int agentId) {
Node* current = head;
while (current != NULL) {
    if (current->data.agentId == agentId){
        return current;
        }
    current = current->next;                    
}
return NULL;
}



void LinkedList::displayAgents() {
    if (head == NULL) {
        cout << "No agents in the system." << endl;
        return;
    }

    cout << "ID\tName\tSpecialization\tEmail\t\tPhone\t\tAssigned\tAvailable" << endl;
    cout << "----------------------------------------------------------------------------------------" << endl;

    Node* current = head;
    while (current != NULL) {
        cout << current->data.agentId << "\t";
        cout << current->data.name << "\t";
        cout << current->data.specialization << "\t";
        cout << current->data.email << "\t";
        cout << current->data.phoneNumber << "\t";
        cout << current->data.assignedRequests << "\t\t";
        cout << (current->data.isAvailable ? "Yes" : "No") << endl;

        current = current->next;
    }
}



bool LinkedList::updateAgent(int agentId, string name, string specialization,
    string email, string phoneNumber) {
    Node* agent = searchAgent(agentId);
    if (agent == NULL)
        return false;


    if(!name.empty())
        agent->data.name = name;

    if (!specialization.empty())
        agent->data.specialization = specialization;

    if (!email.empty())
        agent->data.email = email;

    if(!phoneNumber.empty())
        agent->data.phoneNumber = phoneNumber;

    return true;
}


int LinkedList::getCount() {
    return count;
}


bool LinkedList::isEmpty() {
    return (head == NULL);
}


bool LinkedList::assignRequest(int agentId) {
    Node* agent = searchAgent(agentId);    
    if (agent == NULL || !agent->data.isAvailable)
        return false;

    agent->data.assignedRequests++;
    return true;
}


bool LinkedList::unassignRequest(int agentId) {
    Node* agent = searchAgent(agentId);
    if (agent == NULL) 
        return false;
    if (agent->data.assignedRequests > 0) {
        agent->data.assignedRequests--;
    }
    return true;
}


bool LinkedList::setAvailability(int agentId, bool available) {
    Node* agent = searchAgent(agentId);
    if (agent == NULL)
        return false;

    agent->data.isAvailable = available;
    return true;
}



Node* LinkedList::findAvailableAgent(string specialization) {
    Node* current = head;
    while (current != NULL) {
        if (current->data.isAvailable &&
            current->data.specialization == specialization) {
            return current;
        }
        current = current->next;
    }
    return NULL;
}


void LinkedList::clear() {
    Node* current = head;
    while (current != NULL) {
        Node* temp = current;  
        current = current->next;
        delete temp;
    }
    head = NULL;
    count = 0;
}

Node* LinkedList::getHead() const {
    return head;
}




