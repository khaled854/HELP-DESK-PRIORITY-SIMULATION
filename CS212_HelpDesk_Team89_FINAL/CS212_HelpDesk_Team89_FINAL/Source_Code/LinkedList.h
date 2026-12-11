

#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include <iostream>
#include <string>
using namespace std;


struct SupportAgent {
    int staffID;              
    string staffName;              
    string expertise; 
    int activeTickets;     
    bool isFree;         
    string contactEmail;             
    string contactPhone;       
};


struct ListNode {
    SupportAgent agentData;               
    ListNode* nextNode;               
};

class LinkedList {
private:
    ListNode* firstNode;               
    int nodeCount;                

public:
   
    LinkedList();

   
    ~LinkedList();

    LinkedList(const LinkedList&) = delete;
    LinkedList& operator=(const LinkedList&) = delete;

   
    bool insertAgent(int staffID, string staffName, string expertise, 
                     string contactEmail, string contactPhone);

    
    bool deleteAgent(int staffID);

    
    ListNode* searchAgent(int staffID);

    
    void displayAgents();

   
    bool updateAgent(int staffID, string staffName, string expertise, 
                     string contactEmail, string contactPhone);

    
    int getCount();

   
    bool isEmpty();

    
    bool assignRequest(int staffID);

    
    bool unassignRequest(int staffID);

    
    bool setAvailability(int staffID, bool available);

    
    ListNode* findAvailableAgent(string expertise);

    ListNode* findFirstFreeAgent();

    
    void clear();

    
    ListNode* getHead() const;
};

#endif 
