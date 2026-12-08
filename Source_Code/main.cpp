#include "HelpDesk.h"
#include <iostream>
#include <string>
#include <cstdlib>
#include <limits>
using namespace std;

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

int testsPassed = 0;
int testsFailed = 0;

int main() {
    cout << "========================================" << endl;
    cout << "   Help Desk Priority Simulation" << endl;
    cout << "   CS212 - Data Structures Project" << endl;
    cout << "========================================" << endl;
    cout << endl;

    HelpDesk helpDesk;

    int choice = -1;
    bool running = true;

    while (running) {
        displayMainMenu();
        choice = getValidatedIntInput("Enter your choice: ", 0, 6);

        switch (choice) {
        case 1:
            handleRequestManagement(helpDesk);
            break;
        case 2:
            handleAgentManagement(helpDesk);
            break;
        case 3:
            handleViewOperations(helpDesk);
            break;
        case 4:
            handleSearchOperations(helpDesk);
            break;
        case 5:
            helpDesk.displayStatistics();
            break;
        case 6:
            runTests(helpDesk);
            break;
        case 0:
            cout << "\nThank you for using Help Desk System!" << endl;
            running = false;
            break;
        }

        if (running) {
            cout << "\nPress Enter to continue...";
            cin.get();
        }
    }

    return 0;
}

void displayMainMenu() {
    cout << "\n--- MAIN MENU ---" << endl;
    cout << "1. Request Management" << endl;
    cout << "2. Agent Management" << endl;
    cout << "3. View Operations" << endl;
    cout << "4. Search Operations" << endl;
    cout << "5. Display Statistics" << endl;
    cout << "6. Run System Tests" << endl;
    cout << "0. Exit" << endl;
}

void handleRequestManagement(HelpDesk& helpDesk) {
    int choice = -1;
    while (choice != 0) {
        cout << "\n--- Request Management ---" << endl;
        cout << "1. Create New Request" << endl;
        cout << "2. Process Next Request" << endl;
        cout << "3. Resolve Request" << endl;
        cout << "4. Escalate Request" << endl;
        cout << "5. View Pending Requests" << endl;
        cout << "6. View Escalations" << endl;
        cout << "7. Process Latest Escalation" << endl;
        cout << "0. Back to Main Menu" << endl;
        choice = getValidatedIntInput("Enter your choice: ", 0, 7);

        if (choice == 1) {
            string customer = getValidatedStringInput("Customer name: ");
            string issue = getValidatedStringInput("Issue type: ");
            string desc = getValidatedStringInput("Description: ");
            int priority = getValidatedIntInput("Priority (1=High, 2=Medium, 3=Low): ", 1, 3);

            int id = helpDesk.createRequest(customer, issue, desc, priority);
            if (id < 0) {
                cout << "Could not create request." << endl;
            }
            else {
                cout << "Request created with ID: " << id << endl;
            }
        }
        else if (choice == 2) {
            if (helpDesk.processNextRequest()) {
                cout << "Next request assigned to an agent." << endl;
            }
            else {
                cout << "No request processed." << endl;
            }
        }
        else if (choice == 3) {
            int id = getValidatedIntInput("Request ID to resolve: ", 1, 999999);
            if (!helpDesk.searchRequestById(id)) {
                cout << "Request not found." << endl;
            }
            else if (helpDesk.resolveRequest(id)) {
                cout << "Request resolved." << endl;
            }
            else {
                cout << "Could not resolve request." << endl;
            }
        }
        else if (choice == 4) {
            int id = getValidatedIntInput("Request ID to escalate: ", 1, 999999);
            if (!helpDesk.searchRequestById(id)) {
                cout << "Request not found." << endl;
            }
            else {
                string agent = getValidatedStringInput("Agent name: ");
                string reason = getValidatedStringInput("Reason: ");
                if (helpDesk.escalateRequest(id, agent, reason)) {
                    cout << "Request escalated." << endl;
                }
                else {
                    cout << "Could not escalate request." << endl;
                }
            }
        }
        else if (choice == 5) {
            helpDesk.viewPendingRequests();
        }
        else if (choice == 6) {
            helpDesk.viewEscalations();
        }
        else if (choice == 7) {
            if (helpDesk.processEscalation()) {
                cout << "Latest escalation processed." << endl;
            }
            else {
                cout << "No escalations to process." << endl;
            }
        }
    }
}

void handleAgentManagement(HelpDesk& helpDesk) {
    int choice = -1;
    while (choice != 0) {
        cout << "\n--- Agent Management ---" << endl;
        cout << "1. Add New Agent" << endl;
        cout << "2. Remove Agent" << endl;
        cout << "3. View All Agents" << endl;
        cout << "4. Assign Agent to Request" << endl;
        cout << "0. Back to Main Menu" << endl;
        choice = getValidatedIntInput("Enter your choice: ", 0, 4);

        if (choice == 1) {
            int id = getValidatedIntInput("Agent ID: ", 1, 999999);
            string name = getValidatedStringInput("Agent name: ");
            string special = getValidatedStringInput("Specialization: ");

            string email = getValidatedStringInput("Email: ");
            while (!looksLikeEmail(email)) {
                cout << "Invalid email format." << endl;
                email = getValidatedStringInput("Email: ");
            }

            string phone = getValidatedStringInput("Phone (digits only): ");
            while (!isAllDigits(phone) || phone.size() < 7) {
                cout << "Phone must be at least 7 digits." << endl;
                phone = getValidatedStringInput("Phone (digits only): ");
            }

            if (helpDesk.addAgent(id, name, special, email, phone)) {
                cout << "Agent added." << endl;
            }
            else {
                cout << "Could not add agent." << endl;
            }
        }
        else if (choice == 2) {
            int id = getValidatedIntInput("Agent ID to remove: ", 1, 999999);
            if (helpDesk.removeAgent(id)) {
                cout << "Agent removed." << endl;
            }
            else {
                cout << "Could not remove agent." << endl;
            }
        }
        else if (choice == 3) {
            helpDesk.viewAllAgents();
        }
        else if (choice == 4) {
            int requestId = getValidatedIntInput("Request ID: ", 1, 999999);
            if (!helpDesk.searchRequestById(requestId)) {
                cout << "Request not found." << endl;
            }
            else {
                int agentId = getValidatedIntInput("Agent ID: ", 1, 999999);
                if (helpDesk.assignAgentToRequest(requestId, agentId)) {
                    cout << "Agent assigned." << endl;
                }
                else {
                    cout << "Could not assign agent." << endl;
                }
            }
        }
    }
}

void handleViewOperations(HelpDesk& helpDesk) {
    int choice = -1;
    while (choice != 0) {
        cout << "\n--- View Operations ---" << endl;
        cout << "1. View Specific Request" << endl;
        cout << "2. View All Requests" << endl;
        cout << "3. View All Agents" << endl;
        cout << "4. View Pending Requests" << endl;
        cout << "5. View Escalations" << endl;
        cout << "6. View Statistics" << endl;
        cout << "0. Back to Main Menu" << endl;
        choice = getValidatedIntInput("Enter your choice: ", 0, 6);

        if (choice == 1) {
            int id = getValidatedIntInput("Request ID: ", 1, 999999);
            helpDesk.viewRequest(id);
        }
        else if (choice == 2) {
            helpDesk.viewAllRequests();
        }
        else if (choice == 3) {
            helpDesk.viewAllAgents();
        }
        else if (choice == 4) {
            helpDesk.viewPendingRequests();
        }
        else if (choice == 5) {
            helpDesk.viewEscalations();
        }
        else if (choice == 6) {
            helpDesk.displayStatistics();
        }
    }
}

void handleSearchOperations(HelpDesk& helpDesk) {
    int choice = -1;
    while (choice != 0) {
        cout << "\n--- Search Operations ---" << endl;
        cout << "1. Search Request by ID" << endl;
        cout << "2. Search Agent by Name" << endl;
        cout << "3. Sort Requests by Priority" << endl;
        cout << "0. Back to Main Menu" << endl;
        choice = getValidatedIntInput("Enter your choice: ", 0, 3);

        if (choice == 1) {
            int id = getValidatedIntInput("Request ID: ", 1, 999999);
            if (helpDesk.searchRequestById(id)) {
                cout << "Request found." << endl;
            }
            else {
                cout << "Request not found." << endl;
            }
        }
        else if (choice == 2) {
            string name = getValidatedStringInput("Agent name: ");
            helpDesk.linearSearchAgent(name);
        }
        else if (choice == 3) {
            helpDesk.sortRequestsByPriority();
            cout << "Requests sorted." << endl;
        }
    }
}

void check(const string& name, bool passed) {
    if (passed) {
        cout << "  [PASS] " << name << endl;
        testsPassed++;
    }
    else {
        cout << "  [FAIL] " << name << endl;
        testsFailed++;
    }
}

void runTests(HelpDesk& helpDesk) {
    (void)helpDesk;
    testsPassed = 0;
    testsFailed = 0;

    cout << "\n========== RUNNING TEST SUITE ==========" << endl;

    cout << "\nTest 1: Stack (escalations)" << endl;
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

    cout << "\nTest 2: Queue (priority order)" << endl;
    {
        HelpDesk hd;
        int low = hd.createRequest("Low User", "Printer", "Slow printer", 3);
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

    cout << "\nTest 3: Linked List (agents)" << endl;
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

    cout << "\nTest 4: BST (requests)" << endl;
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

    cout << "\nTest 5: Integration" << endl;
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

    cout << "\nTest 6: Algorithms (sort and linear search) - check the printed output by eye" << endl;
    {
        HelpDesk hd;
        hd.createRequest("Low Customer", "Printer", "Slow printer", 3);
        hd.createRequest("High Customer", "Server", "Server is down", 1);
        hd.addAgent(1, "Sara Agent", "Hardware", "sara@mail.com", "0123456789");
        hd.addAgent(2, "Omar Agent", "Network", "omar@mail.com", "0123456780");

        cout << "  Sorted list (High Customer must come before Low Customer):" << endl;
        hd.sortRequestsByPriority();
        cout << "  Search for \"Omar Agent\" (only Omar Agent must appear):" << endl;
        hd.linearSearchAgent("Omar Agent");
    }

    cout << "\nTest 7: Edge cases (empty system)" << endl;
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

    cout << "\nTest 8: Input validation (you type the answers)" << endl;
    {
        cout << "  Try typing letters first, then 99, then a number from 1 to 10." << endl;
        int number = getValidatedIntInput("  Enter a number from 1 to 10: ", 1, 10);
        check("the accepted number is inside the range", number >= 1 && number <= 10);

        cout << "  Try pressing Enter on an empty line first, then type some text." << endl;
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

    cout << "\n========================================" << endl;
    cout << "TOTAL: " << testsPassed << " passed, " << testsFailed << " failed" << endl;
    cout << "========================================" << endl;
    cout << "\nAll tests completed!" << endl;
}

void clearInputBuffer() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

bool isAllDigits(const string& text) {
    if (text.empty()) return false;
    for (int i = 0; i < (int)text.size(); i++) {
        if (text[i] < '0' || text[i] > '9') return false;
    }
    return true;
}

bool looksLikeEmail(const string& text) {
    if (text.find('@') == string::npos) return false;
    if (text.find('.', text.find('@')) == string::npos) return false;
    if (text.find(' ') != string::npos) return false;
    return true;
}

int getValidatedIntInput(const string& prompt, int min, int max) {
    int number;
    while (true) {
        cout << prompt;
        cin >> number;

        if (cin.eof()) {
            exit(0);
        }
        if (cin.fail()) {
            cout << "Please enter a number." << endl;
            clearInputBuffer();
            continue;
        }
        if (cin.peek() != '\n') {
            cout << "Please enter only a whole number." << endl;
            clearInputBuffer();
            continue;
        }
        clearInputBuffer();

        if (number < min || number > max) {
            cout << "Please enter a number between " << min << " and " << max << "." << endl;
            continue;
        }
        return number;
    }
}

string getValidatedStringInput(const string& prompt) {
    string value;
    while (true) {
        cout << prompt;
        if (!getline(cin, value)) {
            exit(0);
        }

        if (value.find_first_not_of(' ') != string::npos) {
            return value;
        }
        cout << "Input cannot be empty!" << endl;
    }
}
