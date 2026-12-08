

#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include <iostream>
#include <string>
using namespace std;


struct Agent {
    int agentId;              
    string name;              
    string specialization; 
    int assignedRequests;     
    bool isAvailable;         
    string email;             
    string phoneNumber;       
};


struct Node {
    Agent data;               
    Node* next;               
};

class LinkedList {
private:
    Node* head;               
    int count;                

public:
   
    LinkedList();

   
    ~LinkedList();

   
    bool insertAgent(int agentId, string name, string specialization, 
                     string email, string phoneNumber);

    
    bool deleteAgent(int agentId);

    
    Node* searchAgent(int agentId);

    
    void displayAgents();

   
    bool updateAgent(int agentId, string name, string specialization, 
                     string email, string phoneNumber);

    
    int getCount();

   
    bool isEmpty();

    
    bool assignRequest(int agentId);

    
    bool unassignRequest(int agentId);

    
    bool setAvailability(int agentId, bool available);

    
    Node* findAvailableAgent(string specialization);

    
    void clear();

    
    Node* getHead() const;
};

#endif 
