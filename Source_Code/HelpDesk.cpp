/*
 * CS212 - Data Structures Project
 * Help Desk Priority Simulation
 * 
 * File: HelpDesk.cpp
 * Implementation: Main HelpDesk system class
 * Integrates all data structures
 * 
 * SKELETON VERSION - Function bodies are intentionally empty
 * Team members will implement their assigned functions
 */

#include "HelpDesk.h"
#include <ctime>
#include <sstream>
#include <iomanip>

// ========================================
// SECTION: مريم علاء (Coordinator + Helpers)
// ========================================

/*
 * Constructor
 * Owner: Mariam Alaa
 * Purpose: Initialize help desk system
 */
HelpDesk::HelpDesk() {
    // TODO: Implemented by Mariam Alaa
    // Initialize nextRequestId, counters
}

/*
 * Destructor
 * Owner: Mariam Alaa
 * Purpose: Clean up resources
 */
HelpDesk::~HelpDesk() {
    // TODO: Implemented by Mariam Alaa
    // Clean up if needed (data structures have their own destructors)
}

/*
 * Function: getCurrentTimestamp
 * Owner: Mariam Alaa
 * Purpose: Get current date/time as string
 */
string HelpDesk::getCurrentTimestamp() {
    // TODO: Implemented by Mariam Alaa
    // Use <ctime> to get current time
    // Format as string (e.g., "2026-11-24 14:30:00")
    return "";  // Placeholder
}

/*
 * Function: getNextRequestId
 * Owner: Mariam Alaa
 * Purpose: Generate next unique ID
 */
int HelpDesk::getNextRequestId() {
    // TODO: Implemented by Mariam Alaa
    // Increment and return nextRequestId
    return 0;  // Placeholder
}

/*
 * Function: displayStatistics
 * Owner: Mariam Alaa
 * Purpose: Show system statistics
 */
void HelpDesk::displayStatistics() {
    // TODO: Implemented by Mariam Alaa
    // Display:
    // - Total requests (totalRequests)
    // - Pending requests (requestQueue.size())
    // - Resolved requests (resolvedRequests)
    // - Escalated requests (escalationStack.size())
    // - Total agents (agentList.getCount())
}

/*
 * Function: sortRequestsByPriority
 * Owner: Mariam Alaa
 * Purpose: Implement sorting algorithm (R6 requirement)
 * NOTE: Use Bubble, Insertion, or Selection sort
 */
void HelpDesk::sortRequestsByPriority() {
    // TODO: Implemented by Mariam Alaa
    // 1. Get all pending requests from queue
    // 2. Apply sorting algorithm (Bubble/Insertion/Selection)
    // 3. Display sorted results
    // 4. Explain Big-O complexity
}

/*
 * Function: linearSearchAgent
 * Owner: Mariam Alaa
 * Purpose: Search agent by name (R6 requirement)
 * NOTE: Demonstrates linear search algorithm
 */
void HelpDesk::linearSearchAgent(string name) {
    // TODO: Implemented by Mariam Alaa
    // 1. Traverse agent list
    // 2. Compare names (case-insensitive)
    // 3. Display if found
    // 4. O(n) complexity
}

// ========================================
// SECTION: عمر محمد (Request Creation + Views)
// ========================================

/*
 * Function: createRequest
 * Owner: Omar Mohamed
 * Purpose: Create new service request
 * NOTE: Adds to BOTH Queue AND BST (integration!)
 */
int HelpDesk::createRequest(string customerName, string issueType,
                             string description, int priority) {
    int id = getNextRequestId();
    string timestamp = getCurrentTimestamp();

    requestQueue.enqueue(id, customerName, issueType, description, priority, timestamp);
    requestTree.insert(id, customerName, issueType, "", "Waiting", timestamp);

    totalRequests++;
    return id;
    
}

/*
 * Function: escalateRequest
 * Owner: Omar Mohamed
 * Purpose: Move request to escalation stack
 */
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

/*
 * Function: viewEscalations
 * Owner: Omar Mohamed
 * Purpose: Display escalated requests
 */
void HelpDesk::viewEscalations() {
      if (escalationStack.isEmpty()) {
        cout << "No escalated requests." << endl;
    } else {
        escalationStack.display();
    }
}

/*
 * Function: viewPendingRequests
 * Owner: Omar Mohamed
 * Purpose: Display pending requests in queue
 */
void HelpDesk::viewPendingRequests() {
    // TODO: Implemented by Omar Mohamed
    // Call requestQueue.display()
}

// ========================================
// SECTION: خالد طه (Request Processing)
// ========================================

/*
 * Owner: Khaled Taha
 */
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
    
    cout << "\n========================================" << endl;
    cout << " Processing Request " << request.requestId << endl;
    cout << "========================================" << endl;
    cout << "Customer: " << request.customerName << endl;
    cout << "Issue: " << request.issueType << endl;
    cout << "Priority: ";
    for (int i = 0; i < request.priority; i++) {
        cout << "★";
    }
    cout << " (" << request.priority << ")" << endl;
    cout << "Description: " << request.description << endl;
    cout << "Status: InProgress" << endl;
    cout << "========================================" << endl;
    
    return true;
}
/*
 * Owner: Khaled Taha
 */
bool HelpDesk::resolveRequest(int requestId) {
    BSTNode* node = requestTree.search(requestId);
    
    if (node == NULL) {
        cout << "\n Error: Request " << requestId << " not found!" << endl;
        return false;
    }
    
    requestTree.updateStatus(requestId, "Resolved");
    
    string currentTime = getCurrentTimestamp();
    requestTree.updateResolvedTime(requestId, currentTime);
    
    resolvedRequests++;
    
    cout << "\n========================================" << endl;
    cout << " Request " << requestId << " RESOLVED!" << endl;
    cout << "========================================" << endl;
    cout << "Customer: " << node->data.customerName << endl;
    cout << "Issue: " << node->data.issueType << endl;
    cout << "Resolved at: " << currentTime << endl;
    cout << "Total Resolved: " << resolvedRequests << endl;
    cout << "========================================" << endl;
    
    return true;
}


/*
 * Function: processEscalation
 * Owner: Khaled Taha
 * Purpose: Pop and handle escalation
 */
bool HelpDesk::processEscalation() {
    // TODO: Implemented by Khaled Taha
    // 1. Check if stack empty
    // 2. Pop escalation
    // 3. Display escalation details
    // 4. Update status in BST
    // 5. Return true if successful
    return false;  // Placeholder
}

// ========================================
// SECTION: نور محمد (Agent Management)
// ========================================

/*
 * Function: addAgent
 * Owner: Nour Mohamed
 * Purpose: Add new agent to system
 */
bool HelpDesk::addAgent(int agentId, string name, string specialization,
                        string email, string phoneNumber) {
    // TODO: Implemented by Nour Mohamed
    // Call agentList.insertAgent()
    return false;  // Placeholder
}

/*
 * Function: searchRequestById
 * Owner: Nour Mohamed
 * Purpose: Search using BST (R6 algorithm requirement)
 * NOTE: Demonstrates O(log n) search
 */
bool HelpDesk::searchRequestById(int requestId) {
    // TODO: Implemented by Nour Mohamed
    // 1. Call requestTree.search()
    // 2. If found, display request details
    // 3. Return true if found
    return false;  // Placeholder
}

// ========================================
// SECTION: هبه رجب (Agent Removal + Assignment)
// ========================================

/*
 * Function: removeAgent
 * Owner: Heba Ragab
 * Purpose: Remove agent from system
 */
bool HelpDesk::removeAgent(int agentId) {
    // TODO: Implemented by Heba Ragab
    // 1. Check if agent has assigned requests
    // 2. If yes, display warning
    // 3. Call agentList.deleteAgent()
    // 4. Return result
    return false;  // Placeholder
}

/*
 * Function: assignAgentToRequest
 * Owner: Heba Ragab
 * Purpose: Manually assign agent to request
 */
bool HelpDesk::assignAgentToRequest(int requestId, int agentId) {
    // TODO: Implemented by Heba Ragab
    // 1. Search request in BST
    // 2. Search agent in list
    // 3. Check agent availability
    // 4. Assign agent to request
    // 5. Update both structures
    // 6. Return true if successful
    return false;  // Placeholder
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
    // TODO: Implemented by Nour Wael
    // 1. Search in BST
    // 2. If found, display all details
    // 3. If not found, display error
}

/*
 * Function: viewAllRequests
 * Owner: Nour Wael
 * Purpose: Display all requests in sorted order
 */
void HelpDesk::viewAllRequests() {
    // TODO: Implemented by Nour Wael
    // Call requestTree.inorderTraversal()
}

/*
 * Function: viewAllAgents
 * Owner: Nour Wael
 * Purpose: Display all agents
 */
void HelpDesk::viewAllAgents() {
    // TODO: Implemented by Nour Wael
    // Call agentList.displayAgents()
}
