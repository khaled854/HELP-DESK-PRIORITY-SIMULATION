

#ifndef HELPDESK_H
#define HELPDESK_H

#include "Stack.h"
#include "Queue.h"
#include "LinkedList.h"
#include "BST.h"
#include <iostream>
#include <string>
using namespace std;

class HelpDesk {
private:
    Stack escalationStack;        
    Queue requestQueue;          
    LinkedList agentList;         
    BST requestTree;              
    int nextTicketNum;            
    int ticketsCreated;            
    int ticketsResolved;        
    int ticketsEscalated;        

    void releaseAgentFromRequest(const string& assignedStaffText);

public:
   
    HelpDesk();

    
    ~HelpDesk();


    int createRequest(string customerName, string issueType, 
                      string description, int priority);

    bool processNextRequest();

    bool escalateRequest(int requestId, string agentName, string reason);

    bool resolveRequest(int requestId);

    bool addAgent(int agentId, string name, string specialization,
                  string email, string phoneNumber);

    bool removeAgent(int agentId);

    void viewRequest(int requestId);

    void viewAllRequests();

    void viewPendingRequests();

    void viewEscalations();

    void viewAllAgents();

    void displayStatistics();

    bool searchRequestById(int requestId);

    bool requestExists(int requestId);

    void sortRequestsByPriority();

    void linearSearchAgent(string name);

    bool assignAgentToRequest(int requestId, int agentId);

    bool processEscalation();

    string getCurrentTimestamp();

    int getNextRequestId();
};

#endif 
