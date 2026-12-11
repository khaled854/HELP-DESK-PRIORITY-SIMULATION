#include "HelpDesk.h"
#include <ctime>
#include <sstream>
#include <iomanip>
using namespace std;

// Owner: Mariam Alaa
HelpDesk::HelpDesk() {
    nextTicketNum = 1;
    ticketsCreated = 0;
    ticketsResolved = 0;
    ticketsEscalated = 0;
}

// Owner: Mariam Alaa
HelpDesk::~HelpDesk() {
}

// Owner: Mariam Alaa
string HelpDesk::getCurrentTimestamp() {
    time_t now = time(0);
    tm* ltm = localtime(&now);
    char buffer[20];
    strftime(buffer, sizeof(buffer), "%Y-%m-%d %H:%M:%S", ltm);
    return string(buffer);
}

// Owner: Mariam Alaa
int HelpDesk::getNextRequestId() {
    int ticketNum = nextTicketNum;
    nextTicketNum++;
    return ticketNum;
}

void HelpDesk::releaseAgentFromRequest(const string& assignedStaffText) {
    if (assignedStaffText.empty() || assignedStaffText == "-1") {
        return;
    }

    int staffID;
    try {
        staffID = stoi(assignedStaffText);
    }
    catch (...) {
        return;
    }

    ListNode* agentNode = agentList.searchAgent(staffID);
    if (agentNode == NULL) {
        return;
    }

    agentList.unassignRequest(staffID);
    if (agentNode->agentData.activeTickets == 0) {
        agentList.setAvailability(staffID, true);
    }
}

// Owner: Mariam Alaa
void HelpDesk::displayStatistics() {

    cout << "\n========================================" << endl;
    cout << "       SYSTEM STATISTICS" << endl;
    cout << "========================================" << endl;

    cout << " Total Requests created : " << ticketsCreated << endl;
    cout << " Pending Requests       : " << requestQueue.size() << endl;
    cout << " Resolved Requests      : " << ticketsResolved << endl;
    cout << " Total Escalations      : " << ticketsEscalated << endl;
    cout << " Waiting Escalations    : " << escalationStack.size() << endl;
    cout << " Total Agents           : " << agentList.getCount() << endl;
    cout << " Requests in BST        : " << requestTree.getCount() << endl;

    double resolutionRate = 0.0;
    if (ticketsCreated > 0) {
        resolutionRate = (double)ticketsResolved / ticketsCreated * 100.0;
    }
    cout << " Resolution Rate        : " << fixed << setprecision(1) << resolutionRate << "%"
         << defaultfloat << setprecision(6) << endl;

    cout << "========================================" << endl;
}

// Owner: Mariam Alaa
void HelpDesk::sortRequestsByPriority() {
    if (requestQueue.isEmpty()) {
        cout << "\n No pending requests to sort." << endl;
        return;
    }

    int queueSize = requestQueue.size();
    if (queueSize <= 1) {
        cout << "\n Queue has only " << queueSize << " request. No sorting needed." << endl;
        return;
    }

    TicketRequest* pendingRequests = new TicketRequest[queueSize];
    int index = 0;

    while (!requestQueue.isEmpty()) {
        pendingRequests[index++] = requestQueue.dequeue();
    }

    for (int i = 1; i < queueSize; i++) {
        TicketRequest currentRequest = pendingRequests[i];
        int position = i - 1;
        while (position >= 0 && pendingRequests[position].urgency < currentRequest.urgency) {
            pendingRequests[position + 1] = pendingRequests[position];
            position--;
        }
        pendingRequests[position + 1] = currentRequest;
    }

    for (int i = 0; i < queueSize; i++) {
        TicketRequest& req = pendingRequests[i];
        requestQueue.enqueue(req.ticketID, req.clientName, req.problemType,
                             req.problemDetails, req.urgency, req.submittedAt);
    }

    delete[] pendingRequests;

    cout << "\n Requests sorted by priority successfully!" << endl;
    cout << " Total sorted: " << queueSize << " requests" << endl;
    cout << " Order: Critical (4) -> High (3) -> Medium (2) -> Low (1)" << endl;
}

// Owner: Mariam Alaa
void HelpDesk::linearSearchAgent(string name) {
    cout << "\n Searching for agent : " << name << "..." << endl;
    ListNode* current = agentList.getHead();
    while (current != NULL) {
        if (current->agentData.staffName == name) {
            cout << "\n Agent found!" << endl;
            cout << "Agent ID                 :" << current->agentData.staffID << endl;
            cout << "Name                     :" << current->agentData.staffName << endl;
            cout << "Specialization           :" << current->agentData.expertise << endl;
            cout << "Email                    :" << current->agentData.contactEmail << endl;
            cout << "Phone                    :" << current->agentData.contactPhone << endl;
            cout << "Assigned Requests        :" << current->agentData.activeTickets << endl;
            cout << "Availability Status      :" << (current->agentData.isFree ? "Available" : "Busy") << endl;
            return;
        }
        current = current->nextNode;
    }

    cout << "Agent not found." << endl;
}

// Owner: Mariam Alaa
bool HelpDesk::processEscalation() {
    if (escalationStack.isEmpty()) {
        cout << "\n No escalations to process." << endl;
        return false;
    }
    EscalationRecord esc = escalationStack.pop();

    cout << "\n--- Escalation Details ---" << endl;
    cout << "request ID     : " << esc.ticketID << endl;
    cout << "Reason         : " << esc.escalationReason << endl;
    cout << "Time           : " << esc.recordTime << endl;
    TreeNode* request = requestTree.search(esc.ticketID);
    if (request != NULL && request->recordData.ticketStatus != "Resolved") {
        request->recordData.ticketStatus = "Critical";
    }
    cout << "\n Escalation processed!" << endl;
    return true;
}

// Owner: Mariam Alaa
bool HelpDesk::addAgent(int agentId, string name, string specialization, string email, string phoneNumber) {
    if (name.empty() || name.find_first_not_of(' ') == string::npos) {
        cout << "\n Error: Agent name cannot be empty!" << endl;
        return false;
    }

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
    }
    return success;
}

// Owner: Mariam Alaa
bool HelpDesk::searchRequestById(int requestId) {
    TreeNode* node = requestTree.search(requestId);
    if (node != NULL)
    {
        cout << "\n Request found!" << endl;
        cout << "Request ID     : " << node->recordData.ticketID << endl;
        cout << "Status         : " << node->recordData.ticketStatus << endl;
        cout << "Assigned       : " << node->recordData.assignedStaff << endl;
        return true;
    }
    else {
        cout << "\n Request not found!" << endl;
        return false;
    }
}

bool HelpDesk::requestExists(int requestId) {
    return requestTree.search(requestId) != NULL;
}

// Owner: Mariam Alaa
bool HelpDesk::removeAgent(int agentId) {
    ListNode* agent = agentList.searchAgent(agentId);
    if (agent == NULL) {
        cout << "\n Error: Agent not found!" << endl;
        return false;
    }

    if (agent->agentData.activeTickets > 0) {
        cout << "\n Error: Cannot remove agent with " << agent->agentData.activeTickets << " assigned request(s)!" << endl;
        return false;
    }

    bool success = agentList.deleteAgent(agentId);
    if (success) {
        cout << "\n Agent removed successfully!" << endl;
    }
    return success;
}

// Owner: Mariam Alaa
bool HelpDesk::assignAgentToRequest(int requestId, int agentId) {
    TreeNode* request = requestTree.search(requestId);
    if (request == NULL) {
        cout << "\n request not found!" << endl;
        return false;
    }
    if (request->recordData.ticketStatus == "Resolved") {
        cout << "\n Cannot assign an agent to a resolved request!" << endl;
        return false;
    }
    ListNode* agent = agentList.searchAgent(agentId);
    if (agent == NULL) {
        cout << "\n Agent not found!" << endl;
        return false;
    }
    if (!agent->agentData.isFree) {
        cout << "\n Agent is not available!" << endl;
        return false;
    }

    releaseAgentFromRequest(request->recordData.assignedStaff);

    agentList.assignRequest(agentId);
    agentList.setAvailability(agentId, false);
    request->recordData.assignedStaff = to_string(agentId);

    if (requestQueue.removeById(requestId)) {
        request->recordData.ticketStatus = "InProgress";
    }

    cout << "\n Agent assigned successfully!" << endl;
    return true;
}

// Owner: Omar Mohamed
int HelpDesk::createRequest(string customerName, string issueType,
                             string description, int priority) {
    if (customerName.empty() || customerName.find_first_not_of(' ') == string::npos) {
        cout << "\n Error: Customer name cannot be empty!" << endl;
        return -1;
    }

    if (priority < 1 || priority > 4) {
        cout << "\n Error: Priority must be between 1 and 4!" << endl;
        return -1;
    }

    if (requestQueue.isFull()) {
        cout << "\n Error: Pending queue is full, process some requests first!" << endl;
        return -1;
    }

    int id = getNextRequestId();
    string timestamp = getCurrentTimestamp();

    requestQueue.enqueue(id, customerName, issueType, description, priority, timestamp);
    requestTree.insert(id, customerName, issueType, "", "Waiting", timestamp, priority);

    ticketsCreated++;
    return id;
}

// Owner: Omar Mohamed
bool HelpDesk::escalateRequest(int requestId, string agentName, string reason) {
    TreeNode* found = requestTree.search(requestId);
    if (found == nullptr) {
        return false;
    }

    if (found->recordData.ticketStatus == "Resolved") {
        cout << "\n Error: Cannot escalate a resolved request!" << endl;
        return false;
    }

    if (escalationStack.containsTicket(requestId)) {
        cout << "\n Error: This request is already escalated!" << endl;
        return false;
    }

    if (escalationStack.isFull()) {
        cout << "\n Error: Escalation stack is full!" << endl;
        return false;
    }

    string timestamp = getCurrentTimestamp();
    escalationStack.push(requestId, agentName, reason, timestamp, found->recordData.urgency);
    requestTree.updateStatus(requestId, "Escalated");
    ticketsEscalated++;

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
void HelpDesk::viewPendingRequests() {
    cout << "\n=====================================" << endl;
    cout << "        PENDING REQUESTS" << endl;
    cout << "=====================================" << endl;
    if (requestQueue.isEmpty()) {
        cout << "No pending requests." << endl;
    } else {
        requestQueue.display();
        cout << "\n Total pending requests: " << requestQueue.size() << endl;
    }
}

// Owner: Khaled Taha
bool HelpDesk::processNextRequest() {
    if (requestQueue.isEmpty()) {
        cout << "\nNo pending requests to process." << endl;
        return false;
    }

    if (agentList.isEmpty()) {
        cout << "\nNo agents available to process requests." << endl;
        return false;
    }

    TicketRequest nextRequest = requestQueue.front();
    ListNode* chosenAgent = agentList.findAvailableAgent(nextRequest.problemType);
    if (chosenAgent == NULL) {
        chosenAgent = agentList.findFirstFreeAgent();
    }
    if (chosenAgent == NULL) {
        cout << "\nAll agents are busy right now." << endl;
        return false;
    }

    TicketRequest request = requestQueue.dequeue();

    if (request.ticketID == -1) {
        return false;
    }

    int chosenAgentID = chosenAgent->agentData.staffID;
    agentList.assignRequest(chosenAgentID);
    agentList.setAvailability(chosenAgentID, false);

    requestTree.updateStatus(request.ticketID, "InProgress");
    TreeNode* requestNode = requestTree.search(request.ticketID);
    if (requestNode != NULL) {
        requestNode->recordData.assignedStaff = to_string(chosenAgentID);
    }

    cout << endl;
    cout << "========================================" << endl;
    cout << " Processing Request " << request.ticketID << endl;
    cout << "========================================" << endl;

    cout << "Customer: " << request.clientName << endl;
    cout << "Issue: " << request.problemType << endl;
    cout << "Priority: " << request.urgency << " (";

    switch (request.urgency) {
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
    cout << "Description: " << request.problemDetails << endl;
    cout << "Assigned Agent ID: " << chosenAgentID << endl;
    cout << "Status: InProgress" << endl;
    cout << "========================================" << endl;

    return true;
}

// Owner: Khaled Taha
bool HelpDesk::resolveRequest(int requestId) {
    TreeNode* node = requestTree.search(requestId);

    if (node == NULL) {
        cout << "\nError: Request " << requestId
             << " not found." << endl;
        return false;
    }

    if (node->recordData.ticketStatus == "Resolved") {
        cout << "\nError: Request " << requestId
             << " is already resolved." << endl;
        return false;
    }

    bool hasAssignedAgent = !node->recordData.assignedStaff.empty() && node->recordData.assignedStaff != "-1";
    bool isWorkedOn = node->recordData.ticketStatus == "InProgress" || hasAssignedAgent;

    if (node->recordData.ticketStatus == "Waiting" || !isWorkedOn) {
        cout << "\nError: Request " << requestId
             << " must be processed before it can be resolved." << endl;
        return false;
    }

    string resolvedTime = getCurrentTimestamp();

    releaseAgentFromRequest(node->recordData.assignedStaff);

    requestTree.updateStatus(requestId, "Resolved");
    requestTree.updateResolvedTime(requestId, resolvedTime);

    ticketsResolved++;

    cout << endl;
    cout << "========================================" << endl;
    cout << " Request " << requestId << " RESOLVED!" << endl;
    cout << "========================================" << endl;

    cout << "Customer: " << node->recordData.clientName << endl;
    cout << "Issue: " << node->recordData.problemCategory << endl;
    cout << "Resolved at: " << resolvedTime << endl;
    cout << "Total Resolved: " << ticketsResolved << endl;
    cout << "========================================" << endl;

    return true;
}

// Owner: Nour Wael
void HelpDesk::viewRequest(int requestId) {
    TreeNode* node = requestTree.search(requestId);
    if (node == nullptr) {
        cout << "  [!] Request #" << requestId << " not found.\n";
        return;
    }
    TicketRecord& r = node->recordData;
    cout << "\n--- Request #" << r.ticketID << " ---\n";
    cout << "  Customer    : " << r.clientName << "\n";
    cout << "  Issue type  : " << r.problemCategory << "\n";
    cout << "  Status      : " << r.ticketStatus << "\n";
    if (r.urgency > 0) {
        cout << "  Priority    : " << r.urgency << "\n";
    }
    if (!r.assignedStaff.empty() && r.assignedStaff != "-1") {
        cout << "  Agent ID    : " << r.assignedStaff << "\n";
    }
    cout << "  Created     : " << r.openedAt << "\n";
    if (!r.closedAt.empty()) {
        cout << "  Resolved    : " << r.closedAt << "\n";
    }
}

// Owner: Nour Wael
void HelpDesk::viewAllRequests() {
    cout << "\n--- All requests (" << requestTree.getCount() << ") ---\n";
    requestTree.inorderTraversal();
}

// Owner: Nour Wael
void HelpDesk::viewAllAgents() {
    cout << "\n--- Agents (" << agentList.getCount() << ") ---\n";
    agentList.displayAgents();
}
