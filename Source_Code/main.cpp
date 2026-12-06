#include "HelpDesk.h"
#include <iostream>
#include <string>
#include <cstdlib>
#include <limits>
using namespace std;

// Function prototypes
void displayMainMenu();
void handleRequestManagement(HelpDesk& helpDesk);
void handleAgentManagement(HelpDesk& helpDesk);
void handleViewOperations(HelpDesk& helpDesk);
void handleSearchOperations(HelpDesk& helpDesk);
void runTests(HelpDesk& helpDesk);
void clearInputBuffer();
int getValidatedIntInput(const string& prompt, int min, int max);
string getValidatedStringInput(const string& prompt);
bool isAllDigits(const string& text);
bool looksLikeEmail(const string& text);

int main() {
    // 1. Display welcome message
    cout << "========================================" << endl;
    cout << "   Help Desk Priority Simulation" << endl;
    cout << "   CS212 - Data Structures Project" << endl;
    cout << "========================================" << endl;
    cout << endl;

    // 2. Create HelpDesk object
    HelpDesk helpDesk;


    int choice;
    bool running = true;

    while (running) {
        displayMainMenu();
        choice = getValidatedIntInput("Enter your choice: ", 0, 6);

        switch (choice) {
            case 1:
                // Request Management submenu
                handleRequestManagement(helpDesk);
                break;
            case 2:
                // Agent Management submenu
                handleAgentManagement(helpDesk);
                break;
            case 3:
                // View Operations submenu
                handleViewOperations(helpDesk);
                break;
            case 4:
                // Search Operations submenu
                handleSearchOperations(helpDesk);
                break;
            case 5:
                // Display Statistics
                helpDesk.displayStatistics();
                break;
            case 6:
                // Run Tests
                runTests(helpDesk);
                break;
            case 0:
                // Exit
                cout << "\nThank you for using Help Desk System!" << endl;
                running = false;
                break;
            default:
                cout << "\nInvalid choice! Please try again." << endl;
        }

        if (running) {
            cout << "\nPress Enter to continue...";
            cin.get();
        }
    }

    return 0;
}

/*
 * Function: displayMainMenu
 * Purpose: Show main menu options to user
 */
void displayMainMenu() {
    // TODO: Display organized menu
    cout << "\n========================================" << endl;
    cout << "           MAIN MENU" << endl;
    cout << "========================================" << endl;
    cout << "1. Request Management" << endl;
    cout << "2. Agent Management" << endl;
    cout << "3. View Operations" << endl;
    cout << "4. Search Operations" << endl;
    cout << "5. Display Statistics" << endl;
    cout << "6. Run System Tests" << endl;
    cout << "0. Exit" << endl;
    cout << "========================================" << endl;
}

/*
 * Function: handleRequestManagement
 * Purpose: Submenu for request operations
 */
void handleRequestManagement(HelpDesk& helpDesk) {
    int choice = -1;
    while (choice != 0) {
        cout << "\n--- Request Management ---\n";
        cout << "1. Create New Request\n";
        cout << "2. Process Next Request\n";
        cout << "3. Resolve Request\n";
        cout << "4. Escalate Request\n";
        cout << "5. View Pending Requests\n";
        cout << "6. View Escalations\n";
        cout << "7. Process Latest Escalation\n";
        cout << "0. Back to Main Menu\n";
        choice = getValidatedIntInput("Enter your choice: ", 0, 7);

        switch (choice) {
            case 1: {
                string customer = getValidatedStringInput("Customer name: ");
                string issue    = getValidatedStringInput("Issue type (e.g. Network): ");
                string desc     = getValidatedStringInput("Description: ");
                int priority    = getValidatedIntInput("Priority (1=High, 2=Medium, 3=Low): ", 1, 3);
                int id = helpDesk.createRequest(customer, issue, desc, priority);
                if (id < 0) cout << "  [!] Could not create the request.\n";
                else cout << "Request created with ID " << id << ".\n";
                break;
            }
            case 2:
                if (helpDesk.processNextRequest()) cout << "The next request was assigned to an agent.\n";
                else cout << "  [!] Nothing processed: the queue is empty or no agent is available.\n";
                break;
            case 3: {
                int id = getValidatedIntInput("Request ID to resolve: ", 1, 999999);
                if (!helpDesk.searchRequestById(id)) cout << "  [!] Request not found.\n";
                else if (helpDesk.resolveRequest(id)) cout << "Request #" << id << " resolved.\n";
                else cout << "  [!] Could not resolve (the request must be assigned to an agent first).\n";
                break;
            }
            case 4: {
                int id = getValidatedIntInput("Request ID to escalate: ", 1, 999999);
                if (!helpDesk.searchRequestById(id)) {
                    cout << "  [!] Request not found.\n";
                } else {
                    string agent  = getValidatedStringInput("Your name (agent): ");
                    string reason = getValidatedStringInput("Reason for escalation: ");
                    if (helpDesk.escalateRequest(id, agent, reason)) cout << "Request #" << id << " escalated.\n";
                    else cout << "  [!] Could not escalate this request.\n";
                }
                break;
            }
            case 5:
                helpDesk.viewPendingRequests();
                break;
            case 6:
                helpDesk.viewEscalations();
                break;
            case 7:
                if (helpDesk.processEscalation()) cout << "The latest escalation was processed.\n";
                else cout << "  [!] There are no escalations.\n";
                break;
        }
    }
}


/*
 * Function: handleAgentManagement
 * Purpose: Submenu for agent operations
 */
void handleAgentManagement(HelpDesk& helpDesk) {
    int choice = -1;
    while (choice != 0) {
        cout << "\n--- Agent Management ---\n";
        cout << "1. Add New Agent\n";
        cout << "2. Remove Agent\n";
        cout << "3. View All Agents\n";
        cout << "4. Assign Agent to Request\n";
        cout << "0. Back to Main Menu\n";
        choice = getValidatedIntInput("Enter your choice: ", 0, 4);

        switch (choice) {
            case 1: {
                int id         = getValidatedIntInput("Agent ID: ", 1, 999999);
                string name    = getValidatedStringInput("Agent name: ");
                string special = getValidatedStringInput("Specialization (e.g. Hardware): ");

                string email = getValidatedStringInput("Email: ");
                while (!looksLikeEmail(email)) {
                    cout << "  [!] The email must look like name@example.com\n";
                    email = getValidatedStringInput("Email: ");
                }

                string phone = getValidatedStringInput("Phone number (digits only): ");
                while (!isAllDigits(phone) || phone.size() < 7) {
                    cout << "  [!] The phone number must be at least 7 digits (digits only).\n";
                    phone = getValidatedStringInput("Phone number (digits only): ");
                }

                if (helpDesk.addAgent(id, name, special, email, phone)) cout << "Agent added.\n";
                else cout << "  [!] Could not add the agent (the ID may already exist).\n";
                break;
            }
            case 2: {
                int id = getValidatedIntInput("Agent ID to remove: ", 1, 999999);
                if (helpDesk.removeAgent(id)) cout << "Agent removed.\n";
                else cout << "  [!] Could not remove (agent not found, or has active requests).\n";
                break;
            }
            case 3:
                helpDesk.viewAllAgents();
                break;
            case 4: {
                int requestId = getValidatedIntInput("Request ID: ", 1, 999999);
                if (!helpDesk.searchRequestById(requestId)) {
                    cout << "  [!] Request not found.\n";
                } else {
                    int agentId = getValidatedIntInput("Agent ID: ", 1, 999999);
                    if (helpDesk.assignAgentToRequest(requestId, agentId)) cout << "Request assigned to the agent.\n";
                    else cout << "  [!] Could not assign (check the agent ID, and that the request is waiting).\n";
                }
                break;
            }
        }
    }
}

/*
 * Function: handleViewOperations
 * Purpose: Submenu for viewing data
 */
void handleViewOperations(HelpDesk& helpDesk) {
    int choice = -1;
    while (choice != 0) {
        cout << "\n--- View Operations ---\n";
        cout << "1. View Specific Request\n";
        cout << "2. View All Requests (sorted)\n";
        cout << "3. View All Agents\n";
        cout << "4. View Pending Requests\n";
        cout << "5. View Escalations\n";
        cout << "6. View Statistics\n";
        cout << "0. Back to Main Menu\n";
        choice = getValidatedIntInput("Enter your choice: ", 0, 6);

        switch (choice) {
            case 1: {
                int id = getValidatedIntInput("Request ID: ", 1, 999999);
                helpDesk.viewRequest(id);
                break;
            }
            case 2:
                helpDesk.viewAllRequests();
                break;
            case 3:
                helpDesk.viewAllAgents();
                break;
            case 4:
                helpDesk.viewPendingRequests();
                break;
            case 5:
                helpDesk.viewEscalations();
                break;
            case 6:
                helpDesk.displayStatistics();
                break;
        }
    }
}
/*
 * Function: handleSearchOperations
 * Purpose: Submenu for search and sort operations
 */
void handleSearchOperations(HelpDesk& helpDesk) {
    int choice;
    bool running = true;
    
    while (running) {
        cout << "\n========================================" << endl;
        cout << "       SEARCH OPERATIONS MENU" << endl;
        cout << "========================================" << endl;
        cout << "1. Search Request by ID" << endl;
        cout << "2. Search Agent by Name" << endl;
        cout << "3. Sort Requests by Priority" << endl;
        cout << "0. Back to Main Menu" << endl;
        cout << "========================================" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "\n Invalid input! Please enter a number." << endl;
            continue;
        }
        
        switch (choice) {
            case 1: {
                int requestId;
                cout << "\nEnter Request ID: ";
                cin >> requestId;
                
                if (cin.fail()) {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << " Invalid ID!" << endl;
                    break;
                }
                
                cout << "\nSearching for Request #" << requestId << "..." << endl;
                bool found = helpDesk.searchRequestById(requestId);
                
                if (found) {
                    cout << " Request found in system!" << endl;
                } else {
                    cout << " Request not found." << endl;
                }
                break;
            }
            
            case 2: {
                string agentName;
                cout << "\nEnter Agent Name: ";
                cin.ignore();
                getline(cin, agentName);
                
                if (agentName.empty()) {
                    cout << " Name cannot be empty!" << endl;
                    break;
                }
                
                cout << "\nSearching for agent: " << agentName << "..." << endl;
                helpDesk.linearSearchAgent(agentName);
                break;
            }
            
            case 3: {
                cout << "\n Sorting requests by priority..." << endl;
                helpDesk.sortRequestsByPriority();
                cout << " Requests sorted successfully!" << endl;
                cout << "\nTip: Use 'View All Requests' to see sorted list." << endl;
                break;
            }
            
            case 0:
                cout << "\n Returning to main menu..." << endl;
                running = false;
                break;
                
            default:
                cout << "\n Invalid choice! Please select 0-3." << endl;
        }
        
        if (running && choice != 0) {
            cout << "\nPress Enter to continue...";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cin.get();
        }
    }
}


int testsPassed = 0;
int testsFailed = 0;
void check(const string& name, bool passed) {
    if (passed) {
        cout << "  [PASS] " << name << "\n";
        testsPassed++;
    } else {
        cout << "  [FAIL] " << name << "\n";
        testsFailed++;
    }
}


void runTests(HelpDesk& helpDesk) {
    (void)helpDesk;                 
    testsPassed = 0;
    testsFailed = 0;

    cout << "\n========== RUNNING TEST SUITE ==========\n";

    cout << "\nTest 1: Stack (escalations)\n";
    {
        HelpDesk hd;
        int r1 = hd.createRequest("Ali Hassan", "Server", "Server is down", 2);
        int r2 = hd.createRequest("Sara Ahmed", "Network", "No internet", 3);
        check("escalate a request", hd.escalateRequest(r1, "Omar Agent", "Customer waiting"));
        check("escalate a missing request fails", !hd.escalateRequest(999, "Omar Agent", "Reason"));
        check("escalate a second request", hd.escalateRequest(r2, "Omar Agent", "Urgent"));
        check("pop the latest escalation", hd.processEscalation());
        check("pop the older escalation", hd.processEscalation());
        check("pop from an empty stack fails", !hd.processEscalation());
    }

    cout << "\nTest 2: Queue (priority order)\n";
    {
        HelpDesk hd;
        int low  = hd.createRequest("Low User", "Printer", "Slow printer", 3);
        int high = hd.createRequest("High User", "Server", "Server is down", 1);
        check("no agent: nothing is processed", !hd.processNextRequest());
        hd.addAgent(1, "Sara Agent", "Hardware", "sara@mail.com", "0123456789");
        check("process the next request", hd.processNextRequest());
        check("the HIGH priority request was served first", hd.resolveRequest(high));
        check("the LOW priority request is still waiting", !hd.resolveRequest(low));
        check("process the second request", hd.processNextRequest());
        check("now the LOW request can be resolved", hd.resolveRequest(low));
        check("empty queue: nothing to process", !hd.processNextRequest());
    }

    cout << "\nTest 3: Linked List (agents)\n";
    {
        HelpDesk hd;
        check("add an agent", hd.addAgent(1, "Sara Agent", "Hardware", "sara@mail.com", "0123456789"));
        check("duplicate agent ID is rejected", !hd.addAgent(1, "Other Agent", "Network", "o@mail.com", "0123456780"));
        check("empty agent name is rejected", !hd.addAgent(2, "", "Network", "o@mail.com", "0123456780"));
        check("remove a missing agent fails", !hd.removeAgent(9));
        int r = hd.createRequest("Some User", "Job", "Needs help", 2);
        hd.processNextRequest();
        check("agent with an active request cannot be removed", !hd.removeAgent(1));
        hd.resolveRequest(r);
        check("agent can be removed after resolving", hd.removeAgent(1));
    }

    cout << "\nTest 4: BST (requests)\n";
    {
        HelpDesk hd;
        int a = hd.createRequest("Ahmed Ali", "Printer", "Printer is not working", 3);
        int b = hd.createRequest("Sara Hassan", "Network", "No internet", 1);
        check("IDs increase one by one", b == a + 1);
        check("search finds an existing request", hd.searchRequestById(b));
        check("search fails for a missing ID", !hd.searchRequestById(999));
        check("priority 9 is rejected", hd.createRequest("Test User", "x", "y", 9) == -1);
        check("empty customer name is rejected", hd.createRequest("", "x", "y", 2) == -1);
    }

    cout << "\nTest 5: Integration\n";
    {
        HelpDesk hd;
        hd.addAgent(1, "Sara Agent", "Hardware", "sara@mail.com", "0123456789");
        int r = hd.createRequest("Some User", "Job", "Needs help", 1);
        check("resolve a request that is not assigned fails", !hd.resolveRequest(r));
        check("process assigns the request", hd.processNextRequest());
        check("resolve the assigned request", hd.resolveRequest(r));
        check("resolve it again fails", !hd.resolveRequest(r));
        check("a resolved request cannot be escalated", !hd.escalateRequest(r, "Sara Agent", "Too late"));
        int r2 = hd.createRequest("Other User", "Server", "Server slow", 2);
        check("assign an agent manually", hd.assignAgentToRequest(r2, 1));
        check("assign the same request again fails", !hd.assignAgentToRequest(r2, 1));
        check("assign a missing request fails", !hd.assignAgentToRequest(999, 1));
        check("assign a missing agent fails", !hd.assignAgentToRequest(r2, 99));
    }

    cout << "\nTest 6: Algorithms (sort and linear search) - check the printed output by eye\n";
    {
        HelpDesk hd;
        hd.createRequest("Low Customer", "Printer", "Slow printer", 3);
        hd.createRequest("High Customer", "Server", "Server is down", 1);
        hd.addAgent(1, "Sara Agent", "Hardware", "sara@mail.com", "0123456789");
        hd.addAgent(2, "Omar Agent", "Network", "omar@mail.com", "0123456780");

        cout << "  Sorted list (High Customer must come before Low Customer):";
        hd.sortRequestsByPriority();
        cout << "  Search for \"Omar\" (only Omar Agent must appear):\n";
        hd.linearSearchAgent("Omar");
    }

    cout << "\nTest 7: Edge cases (empty system)\n";
    {
        HelpDesk hd;
        check("process on an empty system fails", !hd.processNextRequest());
        check("resolve on an empty system fails", !hd.resolveRequest(1));
        check("escalate on an empty system fails", !hd.escalateRequest(1, "Sara Agent", "Reason"));
        check("process escalation on an empty system fails", !hd.processEscalation());
        check("remove agent on an empty system fails", !hd.removeAgent(1));
        check("search on an empty system fails", !hd.searchRequestById(1));
        int only = hd.createRequest("Only User", "Single", "The only request", 1);
        check("a system with one request can find it", hd.searchRequestById(only));
    }

    cout << "\nTest 8: Input validation (you type the answers)\n";
    {
        cout << "  Try typing letters first, then 99, then a number from 1 to 10.\n";
        int number = getValidatedIntInput("  Enter a number from 1 to 10: ", 1, 10);
        check("the accepted number is inside the range", number >= 1 && number <= 10);

        cout << "  Try pressing Enter on an empty line first, then type some text.\n";
        string text = getValidatedStringInput("  Type any text: ");
        check("the accepted text is not empty", text != "");

        check("isAllDigits accepts 0123456789", isAllDigits("0123456789"));
        check("isAllDigits rejects 12ab", !isAllDigits("12ab"));
        check("isAllDigits rejects an empty text", !isAllDigits(""));
        check("looksLikeEmail accepts sara@mail.com", looksLikeEmail("sara@mail.com"));
        check("looksLikeEmail rejects text without @", !looksLikeEmail("saramail.com"));
        check("looksLikeEmail rejects text without a dot after @", !looksLikeEmail("sara@mail"));
        check("looksLikeEmail rejects text with a space", !looksLikeEmail("sa ra@mail.com"));
    }

    cout << "\n========================================\n";
    cout << "TOTAL: " << testsPassed << " passed, " << testsFailed << " failed\n";
    cout << "========================================\n";
    cout << "\nAll tests completed!\n";
}


/*
 * Function: clearInputBuffer
 * Purpose: Clear input buffer after invalid input
 */
void clearInputBuffer() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

}
/*
 * Function: isAllDigits
 * Purpose: Check that a text contains only the digits 0-9
 */
bool isAllDigits(const string& text) {
    if (text.empty()) return false;
    for (int i = 0; i < (int)text.size(); i++) {
        if (text[i] < '0' || text[i] > '9') return false;
    }
    return true;
}

/*
 * Function: looksLikeEmail
 * Purpose: Check that a text looks like name@example.com
 */
bool looksLikeEmail(const string& text) {
    if (text.find('@') == string::npos) return false;
    if (text.find('.', text.find('@')) == string::npos) return false;
    if (text.find(' ') != string::npos) return false;
    return true;
}
/*
 * Function: getValidatedIntInput
 * Purpose: Get integer input with validation and range checking
 * Parameters:
 *   - prompt: Message to display
 *   - min: Minimum allowed value
 *   - max: Maximum allowed value
 * Returns: Validated integer
 */
int getValidatedIntInput(const string& prompt, int min, int max) {
    int number;
    while (true) {
        cout << prompt;
        cin >> number;

        if (cin.eof()) {                    
            exit(0);
        }
        if (cin.fail()) {                   
            cout << "  [!] Please enter a whole number.\n";
            clearInputBuffer();
            continue;
        }
        if (cin.peek() != '\n') {           
            cout << "  [!] Please enter only a whole number.\n";
            clearInputBuffer();
            continue;
        }
        clearInputBuffer();                 
        if (number < min || number > max) {
            cout << "  [!] The number must be between " << min << " and " << max << ".\n";
            continue;
        }
        return number;
    }
}



/*
 * Function: getValidatedStringInput
 * Purpose: Get non-empty string input
 * Parameters:
 *   - prompt: Message to display
 * Returns: Non-empty string
 */
string getValidatedStringInput(const string& prompt) {
    string value;
    bool valid = false;

    while (!valid) {
        cout << prompt;
        if (!getline(cin, value)) {          // the input ended: stop the program
            exit(0);
        }

        if (value.find_first_not_of(' ') != string::npos) {   // has at least one real character
            valid = true;
        } else {
            cout << "Error: Input cannot be empty!" << endl;
        }
    }

    return value;
}
