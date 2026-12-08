

#include "HelpDesk.h"
#include <ctime>
#include <sstream>
#include <iomanip>
using namespace std;


HelpDesk :: HelpDesk (){
    nextRequestId = 1;
    totalRequests = 0;
    resolvedRequests = 0;
    escalatedRequests = 0;

}
// ========================================
// SECTION: Mariam alaa - 200066693
// ========================================

HelpDesk::~HelpDesk() {
    cout << "\n Goodbye! HelpDesk system closed." << endl;
}

/*
 * Owner: mariam alaa
 */
string HelpDesk::getCurrentTimestamp() {
    time_t now = time(0);
    tm* ltm = localtime(&now);
    char buffer[20];
    strftime(buffer, sizeof(buffer), "%Y-%m-%d %H:%M:%S", ltm);
    return string(buffer);
}

/*
 * Owner: mariam alaa
 */
int HelpDesk::getNextRequestId() {
    int id = nextRequestId;
    nextRequestId++;
    return id;
}

/*
 * Owner: mariam alaa
 */
void HelpDesk::displayStatistics() {

    cout << "\n========================================" << endl;
    cout << "       SYSTEM STATISTICS" << endl;
    cout << "========================================" << endl;

    cout << " Total Requests created : " << totalRequests << endl;
    cout << " Pending Requests       : " << requestQueue.size() << endl;
    cout << " Resolved Requests      : " << resolvedRequests << endl;
    cout << " Escalated Requests     : " << escalationStack.size() << endl;
    cout << " Total Agents           : " << agentList.getCount() << endl;
    cout << " Requests in BST        : " << requestTree.getCount() << endl;

    double resolutionRate = 0.0;
    if (totalRequests > 0) {
        resolutionRate = (double)resolvedRequests / totalRequests * 100.0;
    }
    cout << " Resolution Rate        : " << resolutionRate << "%" << endl;

    cout << "=============================================" << endl;
}

/*
 * Owner: mariam alaa
 */

void HelpDesk::SortRequestsByPriority() {
    cout << "\n Sorting requests by priority.... " << endl;
    int n = requestQueue.size();
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            if (requestQueue.data[j].priority < requestQueue.data[j + 1].priority) {
                Request temp = requestQueue.data[j];
                requestQueue.data[j] = requestQueue.data[j + 1];
                requestQueue.data[j + 1] = temp;
                swapped = true;

            }
        }
        if (!swapped) {
            break;
        }
    }
    cout << " Requests sorted successfully!" << endl;
}

/*
 * Owner: mariam alaa
 */
void HelpDesk::linearSearchAgent(string name) {
    cout << "\n Searching for agent : " << name << "..." << endl;
    Node* current = agentList.head;
    while (current != NULL) {
        if (current->data.name == name) {
            cout << "\n Agent found!" << endl;
            cout << "Agent ID                 :" << current->data.agentId << endl;
            cout << "Name                     :" << current->data.name << endl;
            cout << "Specialization           :" << current->data.specialization << endl;
            cout << "Email                    :" << current->data.email << endl;
            cout << "Phone                    :" << current->data.phoneNumber << endl;
            cout << "Assigned Requests        :" << current->data.assignedRequests << endl;
            cout << "Availability Status      :" << (current->data.isAvailable ? "Available" : "Busy") << endl;
            return;
        }
        current = current->next;
    }

    cout << "Agent not found." << endl;
}
bool HelpDesk::processEscalation() {
    if (escalationStack.isEmpty()) {
        cout << "\n No escalations to process." << endl;
        return false;
    }
    Escalation esc = escalationStack.pop();

    cout << "\n--- Escalation Details ---" << endl;
    cout << "request ID     : " << esc.requestId << endl;
    cout << "Reason         : " << esc.reason << endl;
    cout << "Time           : " << esc.timestamp << endl;
    BSTNode* request = requestTree.search(esc.requestId);
    if (request != NULL) {
        request->data.status = "Critical";
    }
    cout << "\n Escalation processed!" << endl;
    return true;
}

/*
 * Owner: mariam alaa
 */
bool HelpDesk::addAgent(int agentId, string name, string specialization, string email, string phoneNumber) {
    bool success = agentList.insertAgent(agentId, name, specialization, email, phoneNumber);
    if (success) {
        cout << "\n Agent added successfully!" << endl;
        cout << "Agent ID                : " << agentId << endl;
        cout << "Name                    : " << name << endl;
        cout << "Specialization          : " << specialization << endl;
        cout << "Email                   : " << email << endl;
        cout << "Phone                   : " << phoneNumber << endl;
    }
    else {
        cout << "\n Error: Agent ID already exists!" << endl;
    } return success;
}

/*
 * Owner: mariam alaa
 */
bool HelpDesk::searchRequestById(int requestId) {
    BSTNode* node = requestTree.search(requestId);
    if (node != NULL)
    {
        cout << "\n Request found!" << endl;
        cout << "Request ID     : " << node->data.requestId << endl;
        cout << "Priority       : " << node->data.priority << endl;
        cout << "Status         : " << node->data.status << endl;
        cout << "Assigned       : " << node->data.assignedAgent << endl;
        return true;
    }
    else {
        cout << "\n Request not found!" << endl;
        return false;
    }
}

/*
 * Owner: mariam alaa
 */
bool HelpDesk::removeAgent(int agentId) {
    Node* agent = agentList.searchAgent(agentId);
    if (agent == NULL) {
        cout << "\n Error: Agent not found!" << endl;
        return false;
    }
    if (agent->data.assignedRequests > 0) {
        cout << "\n Warning: This agent has " << agent->data.assignedRequests << " assigned request(s)!" << endl;
    }
    bool success = agentList.deleteAgent(agentId);
    if (success) {
        cout << "\n Agent removed successfully!" << endl;
    }
    return success;
}

/*
 * Owner: mariam alaa
 */
bool HelpDesk::assignAgentToRequest(int requestId, int agentId) {
    BSTNode* request = requestTree.search(requestId);
    if (request == NULL) {
        cout << "\n request not found!" << endl;
        return false;
    }
    Node* agent = agentList.searchAgent(agentId);
    if (agent == NULL) {
        cout << "\n Agent not found!" << endl;
        return false;
    }
    if (!agent->data.isAvailable) {
        cout << "\n Agent is not available!" << endl;
        return false;
    }
    // Free the old agent if this request already had one
    Node* oldAgent = agentList.searchAgent(request->data.assignedAgent);
    if (oldAgent != NULL && oldAgent->data.assignedRequests > 0) {
        oldAgent->data.assignedRequests--;
        if (oldAgent->data.assignedRequests == 0) {
            oldAgent->data.isAvailable = true;
        }
    }
    request->data.assignedAgent = agentId;
    agent->data.assignedRequests++;
    agent->data.isAvailable = false;
    cout << "\n Agent assigned successfully!" << endl;
    return true;
}


 // Owner: Omar Mohamed
 
int HelpDesk::createRequest(string customerName, string issueType,
                             string description, int priority) {
    int id = getNextRequestId();
    string timestamp = getCurrentTimestamp();

    requestQueue.enqueue(id, customerName, issueType, description, priority, timestamp);
    requestTree.insert(id, customerName, issueType, "", "Waiting", timestamp);

    totalRequests++;
    return id;
    
}


 //Owner: Omar Mohamed
 
bool HelpDesk::escalateRequest(int requestId, string agentName, string reason) {
      BSTNode* found = requestTree.search(requestId);
    if (found == nullptr) {
        return false;
    }

    string timestamp = getCurrentTimestamp();
    requestTree.updateStatus(requestId, "Escalated");
    escalationStack.push(requestId, agentName, reason, timestamp, 3);
    escalatedRequests++;

    return true;
}


 // Owner: Omar Mohamed
 
void HelpDesk::viewEscalations() {
      if (escalationStack.isEmpty()) {
        cout << "No escalated requests." << endl;
    } else {
        escalationStack.display();
    }
}


 // Owner: Omar Mohamed
 
void HelpDesk::viewPendingRequests(){
    cout<<"\n=====================================" << endl;
    cout<<"        PENDING REQUESTS" << endl;
    cout <<"=====================================" << endl;
    if (requestQueue.isEmpty()){
        cout <<"No pending requests." << endl;
    } else {
        requestQueue.display();
        cout << "\n Total pending requests: " << requestQueue.size() << endl;
    }
}




// Section 2 - Khaled Taha (200086386)

bool HelpDesk::processNextRequest() {
    if (requestQueue.isEmpty()) {
        cout << "\nNo pending requests to process." << endl;
        return false;
    }

    ServiceRequest request = requestQueue.dequeue();

    if (request.requestId == -1) {
        return false;
    }

    requestTree.updateStatus(request.requestId, "InProgress");

    cout << endl;
    cout << "========================================" << endl;
    cout << " Processing Request " << request.requestId << endl;
    cout << "========================================" << endl;

    cout << "Customer: " << request.customerName << endl;
    cout << "Issue: " << request.issueType << endl;
    cout << "Priority: " << request.priority << " (";

    switch (request.priority) {
        case 4:
            cout << "Critical";
            break;

        case 3:
            cout << "High";
            break;

        case 2:
            cout << "Medium";
            break;

        default:
            cout << "Low";
            break;
    }

    cout << ")" << endl;
    cout << "Description: " << request.description << endl;
    cout << "Status: InProgress" << endl;
    cout << "========================================" << endl;

    return true;
}

// FIX BUG-01 + BUG-02: only a request that is "InProgress" can be resolved
bool HelpDesk::resolveRequest(int requestId) {
    BSTNode* node = requestTree.search(requestId);

    if (node == NULL) {
        cout << "\nError: Request " << requestId
             << " not found." << endl;
        return false;
    }

    // BUG-01: request was already resolved
    if (node->data.status == "Resolved") {
        cout << "\nError: Request " << requestId
             << " is already resolved." << endl;
        return false;
    }

    // BUG-02: request was never processed (still waiting in the queue)
    if (node->data.status != "InProgress") {
        cout << "\nError: Request " << requestId
             << " must be processed before it can be resolved." << endl;
        return false;
    }

    string resolvedTime = getCurrentTimestamp();

    requestTree.updateStatus(requestId, "Resolved");
    requestTree.updateResolvedTime(requestId, resolvedTime);

    resolvedRequests++;

    cout << endl;
    cout << "========================================" << endl;
    cout << " Request " << requestId << " RESOLVED!" << endl;
    cout << "========================================" << endl;

    cout << "Customer: " << node->data.customerName << endl;
    cout << "Issue: " << node->data.issueType << endl;
    cout << "Resolved at: " << resolvedTime << endl;
    cout << "Total Resolved: " << resolvedRequests << endl;
    cout << "========================================" << endl;

    return true;
}

/*
 * Owner: mariam alaa
 */
bool HelpDesk::processEscalation(){
    if (escalationStack.isEmpty()){
        cout<<"\n No escalations to process." << endl;
        return false;
    }
Escalation esc = escalationStack.POP();

cout <<"\n--- Escalation Details ---" << endl;
cout <<"request ID     : " << esc.requestId << endl;
cout <<"Reason         : " << esc.reason << endl;
cout <<"Time           : " << esc.timestamp << endl;
BSTNode* request =requestTree.search(esc.requestId);
if (request != NULL){
    request->data.status = "Critical";
}
cout <<"\n Escalation processed!" << endl;
return true;
}




/*
 * Owner: mariam alaa
 */
bool helpdesk::addAgent(int agentId, string name, string specialization, string email, string phoneNumber){
    bool success = agentList.insertAgent( agentId,name,specialization,email,phoneNumber);
    if (success){
        cout <<"\n Agent successfully"<<endl;
        cout <<"Agent ID                : "<<agentId <<endl;
        cout <<"Name                    : "<<name <<endl;
        cout <<"Specializayion          : "<<specialization <<endl;
        cout <<"Email                   : "<<email <<endl;
        cout <<"Phone                   : "<<phoneNumber <<endl;
    } else {
        cout <<"\n Error: Agent ID already exists!"<<endl;
    } return success;
}

/*
 * Owner: mariam alaa
 */
bool HelpDesk::searchRequestById(int requestId){
    BSTNode* node = requestTree.search(requestId);
if (node != NULL)
{
    cout <<"\n Request found!" << endl;
    cout <<"Request ID     : " << node->data.requestId << endl;
    cout <<"Priority       : " << node->data.periority << endl;
    cout <<"Status         : " << node->data.status << endl;
    cout <<"Assigned       : " << node->data.assignedAgent << endl;
    return true;
} 
else{
cout <<"\n Request not found!" << endl;
return false;
} 
}


/*
 * Owner: mariam alaa
 */
bool HelpDesk::removeAgent(int agentId){
    Node* agent = agentList.searchAgent(agentId);
    if (agent = NULL){
        cout << "\n Error: Agent not found!" << endl;
     return false ;
     }
     if (agent->data.assignedRequests > 0){
        cout <<"\n Warning: This agent has "<< agent->data.assignedRequests << "assigned request (s)!" << endl;
     }
     bool success = agentList.deleteAgent(agentId);
     if (success){
        cout <<"\n Agent removed successfully!" << endl;
     }
     return success;
}

/*
 * Owner: mariam alaa
 */
bool HelpDesk::assignAgentToRequest(int requestId, int agentId){
    BSTNode* request = requestTree.search(requestId);
    if (request == NULL){
        cout<<"\n request not found!" << endl;
        return false;
    }
    Node* agent = agentList.searchAgent(agentId);
    if(agent == NULL){
cout <<"\n Agent not found!" << endl;
return false;
    }
    if (!agent->data.isAvailable!){
        cout<<"\n Agent is not available!" << endl;
        return false;
    }
    request->data.assignedAgent = agentId;
    agent->data.isAvailable = false ;
    cout <<"\n Agent assigned successfully!" << endl;
    return true;
}

// ========================================
// SECTION: نور وائل (View Operations)
// ========================================

/*
 * Function: viewRequest
 * Owner: Nour Wael
 * Purpose: Display single request details
 */
void HelpDesk::viewRequest(int requestId) {
    ServiceRequest* r = requestTree.search(requestId);   // search in the BST
    if (r == nullptr) {
        cout << "  [!] Request #" << requestId << " not found.\n";
        return;
    }
    cout << "\n--- Request #" << r->requestId << " ---\n";
    cout << "  Customer    : " << r->customerName << "\n";
    cout << "  Issue type  : " << r->issueType << "\n";
    cout << "  Description : " << r->description << "\n";
    cout << "  Priority    : " << r->priority << " (1=High, 2=Medium, 3=Low)\n";
    cout << "  Status      : " << r->status << "\n";
    if (r->assignedAgentId != -1) {
        cout << "  Agent ID    : " << r->assignedAgentId << "\n";
    }
    cout << "  Created     : " << r->createdTime << "\n";
    if (!r->resolvedTime.empty()) {
        cout << "  Resolved    : " << r->resolvedTime << "\n";
    }
}/*
 * Function: viewAllRequests
 * Owner: Nour Wael
 * Purpose: Display all requests in sorted order
 */
void HelpDesk::viewAllRequests() {
    cout << "\n--- All requests (" << requestTree.getCount() << ") ---\n";
    requestTree.inorderTraversal();
}

/*
 * Function: viewAllAgents
 * Owner: Nour Wael
 * Purpose: Display all agents
 */
void HelpDesk::viewAllAgents() {
    cout << "\n--- Agents (" << agentList.getCount() << ") ---\n";
    agentList.displayAgents();
}
