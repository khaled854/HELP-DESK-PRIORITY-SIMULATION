#include "HelpDesk.h"
#include <iostream>
#include <string>
#include <cstdlib>
#include <limits>
using namespace std;

void showMainOptions();
void manageTickets(HelpDesk& helpDesk);
void manageStaffMembers(HelpDesk& helpDesk);
void showReportsMenu(HelpDesk& helpDesk);
void performSearchMenu(HelpDesk& helpDesk);
void executeSystemTests(HelpDesk& helpDesk);
void flushInput();
int readIntegerInRange(const string& msg, int minVal, int maxVal);
string readNonEmptyString(const string& msg);
bool checkIfNumeric(const string& txt);
bool validateEmailFormat(const string& txt);

int passCount = 0;
int failCount = 0;



int main() {
    cout << "========================================" << endl;
    cout << "   Help Desk Priority Simulation" << endl;
    cout << "   CS212 - Data Structures Project" << endl;
    cout << "========================================" << endl;
    cout << endl;

    HelpDesk helpDesk;

    int userSelection = -1;
    bool keepRunning = true;

    while (keepRunning) {
        showMainOptions();
        userSelection = readIntegerInRange("Enter your choice: ", 0, 6);

        switch (userSelection) {
        case 1:
            manageTickets(helpDesk);
            break;
        case 2:
            manageStaffMembers(helpDesk);
            break;
        case 3:
            showReportsMenu(helpDesk);
            break;
        case 4:
            performSearchMenu(helpDesk);
            break;
        case 5:
            helpDesk.displayStatistics();
            break;
        case 6:
            executeSystemTests(helpDesk);
            break;
        case 0:
            cout << "\nThanks for trying our system!" << endl;
            keepRunning = false;
            break;
        }

        if (keepRunning) {
            cout << "\nHit Enter when ready...";
            cin.get();
        }
    }

    return 0;
}

void showMainOptions() {
    cout << "\n--- MAIN MENU ---" << endl;
    cout << "1. Request Management" << endl;
    cout << "2. Agent Management" << endl;
    cout << "3. View Operations" << endl;
    cout << "4. Search Operations" << endl;
    cout << "5. Display Statistics" << endl;
    cout << "6. Run System Tests" << endl;
    cout << "0. Exit" << endl;
}

void manageTickets(HelpDesk& helpDesk) {
    int userChoice = -1;
    while (userChoice != 0) {
        cout << "\n--- Request Management ---" << endl;
        cout << "1. Create New Request" << endl;
        cout << "2. Process Next Request" << endl;
        cout << "3. Resolve Request" << endl;
        cout << "4. Escalate Request" << endl;
        cout << "5. View Pending Requests" << endl;
        cout << "6. View Escalations" << endl;
        cout << "7. Process Latest Escalation" << endl;
        cout << "0. Back to Main Menu" << endl;
        userChoice = readIntegerInRange("Enter your choice: ", 0, 7);

        if (userChoice == 1) {
            string custName = readNonEmptyString("Customer name: ");
            string issueCategory = readNonEmptyString("Issue type: ");
            string details = readNonEmptyString("Description: ");
            int priorityVal = readIntegerInRange("Priority (4=Critical, 3=High, 2=Medium, 1=Low): ", 1, 4);

            int ticketID = helpDesk.createRequest(custName, issueCategory, details, priorityVal);
            if (ticketID < 0) {
                cout << "Failed to create ticket." << endl;
            }
            else {
                cout << "Ticket #" << ticketID << " has been created successfully!" << endl;
            }
        }
        else if (userChoice == 2) {
            if (helpDesk.processNextRequest()) {
                cout << "Ticket assigned to available agent." << endl;
            }
            else {
                cout << "No tickets in queue or no agents free." << endl;
            }
        }
        else if (userChoice == 3) {
            int ticketNum = readIntegerInRange("Request ID to resolve: ", 1, 999999);
            if (!helpDesk.requestExists(ticketNum)) {
                cout << "Ticket ID not found." << endl;
            }
            else if (helpDesk.resolveRequest(ticketNum)) {
                cout << "Ticket marked as resolved!" << endl;
            }
            else {
                cout << "Unable to mark this ticket as resolved." << endl;
            }
        }
        else if (userChoice == 4) {
            int ticketNum = readIntegerInRange("Request ID to escalate: ", 1, 999999);
            if (!helpDesk.requestExists(ticketNum)) {
                cout << "Ticket ID not found." << endl;
            }
            else {
                string staffName = readNonEmptyString("Agent name: ");
                string whyEscalate = readNonEmptyString("Reason: ");
                if (helpDesk.escalateRequest(ticketNum, staffName, whyEscalate)) {
                    cout << "Ticket pushed to escalation stack!" << endl;
                }
                else {
                    cout << "Failed pushing to escalation stack." << endl;
                }
            }
        }
        else if (userChoice == 5) {
            helpDesk.viewPendingRequests();
        }
        else if (userChoice == 6) {
            helpDesk.viewEscalations();
        }
        else if (userChoice == 7) {
            if (helpDesk.processEscalation()) {
                cout << "Top escalation has been handled." << endl;
            }
            else {
                cout << "Stack is empty - nothing to handle." << endl;
            }
        }
    }
}

void manageStaffMembers(HelpDesk& helpDesk) {
    int userChoice = -1;
    while (userChoice != 0) {
        cout << "\n--- Agent Management ---" << endl;
        cout << "1. Add New Agent" << endl;
        cout << "2. Remove Agent" << endl;
        cout << "3. View All Agents" << endl;
        cout << "4. Assign Agent to Request" << endl;
        cout << "0. Back to Main Menu" << endl;
        userChoice = readIntegerInRange("Enter your choice: ", 0, 4);

        if (userChoice == 1) {
            int staffID = readIntegerInRange("Agent ID: ", 1, 999999);
            string staffName = readNonEmptyString("Agent name: ");
            string expertise = readNonEmptyString("Specialization: ");

            string emailAddr = readNonEmptyString("Email: ");
            while (!validateEmailFormat(emailAddr)) {
                cout << "Invalid email format." << endl;
                emailAddr = readNonEmptyString("Email: ");
            }

            string phoneNum = readNonEmptyString("Phone (digits only): ");
            while (!checkIfNumeric(phoneNum) || phoneNum.size() < 7) {
                cout << "Phone must be at least 7 digits." << endl;
                phoneNum = readNonEmptyString("Phone (digits only): ");
            }

            if (helpDesk.addAgent(staffID, staffName, expertise, emailAddr, phoneNum)) {
                cout << "New staff member added to list!" << endl;
            }
            else {
                cout << "Failed adding staff (maybe duplicate ID)." << endl;
            }
        }
        else if (userChoice == 2) {
            int staffID = readIntegerInRange("Agent ID to remove: ", 1, 999999);
            if (helpDesk.removeAgent(staffID)) {
                cout << "Staff member deleted from list." << endl;
            }
            else {
                cout << "Can't delete this staff member right now." << endl;
            }
        }
        else if (userChoice == 3) {
            helpDesk.viewAllAgents();
        }
        else if (userChoice == 4) {
            int ticketNum = readIntegerInRange("Request ID: ", 1, 999999);
            if (!helpDesk.requestExists(ticketNum)) {
                cout << "Ticket not found in BST." << endl;
            }
            else {
                int staffID = readIntegerInRange("Agent ID: ", 1, 999999);
                if (helpDesk.assignAgentToRequest(ticketNum, staffID)) {
                    cout << "Assignment successful!" << endl;
                }
                else {
                    cout << "Assignment operation failed." << endl;
                }
            }
        }
    }
}

void showReportsMenu(HelpDesk& helpDesk) {
    int userChoice = -1;
    while (userChoice != 0) {
        cout << "\n--- View Operations ---" << endl;
        cout << "1. View Specific Request" << endl;
        cout << "2. View All Requests" << endl;
        cout << "3. View All Agents" << endl;
        cout << "4. View Pending Requests" << endl;
        cout << "5. View Escalations" << endl;
        cout << "6. View Statistics" << endl;
        cout << "0. Back to Main Menu" << endl;
        userChoice = readIntegerInRange("Enter your choice: ", 0, 6);

        if (userChoice == 1) {
            int ticketNum = readIntegerInRange("Request ID: ", 1, 999999);
            helpDesk.viewRequest(ticketNum);
        }
        else if (userChoice == 2) {
            helpDesk.viewAllRequests();
        }
        else if (userChoice == 3) {
            helpDesk.viewAllAgents();
        }
        else if (userChoice == 4) {
            helpDesk.viewPendingRequests();
        }
        else if (userChoice == 5) {
            helpDesk.viewEscalations();
        }
        else if (userChoice == 6) {
            helpDesk.displayStatistics();
        }
    }
}

void performSearchMenu(HelpDesk& helpDesk) {
    int userChoice = -1;
    while (userChoice != 0) {
        cout << "\n--- Search Operations ---" << endl;
        cout << "1. Search Request by ID" << endl;
        cout << "2. Search Agent by Name" << endl;
        cout << "3. Sort Requests by Priority" << endl;
        cout << "0. Back to Main Menu" << endl;
        userChoice = readIntegerInRange("Enter your choice: ", 0, 3);

        if (userChoice == 1) {
            int ticketNum = readIntegerInRange("Request ID: ", 1, 999999);
            if (helpDesk.searchRequestById(ticketNum)) {
                cout << "Found in BST." << endl;
            }
            else {
                cout << "Not found in BST." << endl;
            }
        }
        else if (userChoice == 2) {
            string staffName = readNonEmptyString("Agent name: ");
            helpDesk.linearSearchAgent(staffName);
        }
        else if (userChoice == 3) {
            helpDesk.sortRequestsByPriority();
            cout << "Priority sort done." << endl;
        }
    }
}

void verifyTest(const string& testName, bool didPass) {
    if (didPass) {
        cout << "  [PASS] " << testName << endl;
        passCount++;
    }
    else {
        cout << "  [FAIL] " << testName << endl;
        failCount++;
    }
}

void executeSystemTests(HelpDesk& helpDesk) {
    (void)helpDesk;
    passCount = 0;
    failCount = 0;

    cout << "\n========== RUNNING TEST SUITE ==========" << endl;

    cout << "\nTest 1: Stack (escalations)" << endl;
    {
        HelpDesk hd;
        int r1 = hd.createRequest("Ali Hassan", "Server", "Server is down", 2);
        int r2 = hd.createRequest("Sara Ahmed", "Network", "No internet", 3);
        verifyTest("escalate a request", hd.escalateRequest(r1, "Omar Agent", "Customer waiting"));
        verifyTest("escalate a missing request fails", !hd.escalateRequest(999, "Omar Agent", "Reason"));
        verifyTest("escalate a second request", hd.escalateRequest(r2, "Omar Agent", "Urgent"));
        verifyTest("pop the latest escalation", hd.processEscalation());
        verifyTest("pop the older escalation", hd.processEscalation());
        verifyTest("pop from an empty stack fails", !hd.processEscalation());
    }

    cout << "\nTest 2: Queue (priority order)" << endl;
    {
        HelpDesk hd;
        int low = hd.createRequest("Low User", "Printer", "Slow printer", 1);
        int high = hd.createRequest("High User", "Server", "Server is down", 3);
        verifyTest("no agent: nothing is processed", !hd.processNextRequest());
        hd.addAgent(1, "Sara Agent", "Hardware", "sara@mail.com", "0123456789");
        verifyTest("process the next request", hd.processNextRequest());
        verifyTest("the HIGH priority request was served first", hd.resolveRequest(high));
        verifyTest("the LOW priority request is still waiting", !hd.resolveRequest(low));
        verifyTest("process the second request", hd.processNextRequest());
        verifyTest("now the LOW request can be resolved", hd.resolveRequest(low));
        verifyTest("empty queue: nothing to process", !hd.processNextRequest());
    }

    cout << "\nTest 3: Linked List (agents)" << endl;
    {
        HelpDesk hd;
        verifyTest("add an agent", hd.addAgent(1, "Sara Agent", "Hardware", "sara@mail.com", "0123456789"));
        verifyTest("duplicate agent ID is rejected", !hd.addAgent(1, "Other Agent", "Network", "o@mail.com", "0123456780"));
        verifyTest("empty agent name is rejected", !hd.addAgent(2, "", "Network", "o@mail.com", "0123456780"));
        verifyTest("remove a missing agent fails", !hd.removeAgent(9));
        int r = hd.createRequest("Some User", "Job", "Needs help", 2);
        hd.processNextRequest();
        verifyTest("agent with an active request cannot be removed", !hd.removeAgent(1));
        hd.resolveRequest(r);
        verifyTest("agent can be removed after resolving", hd.removeAgent(1));
    }

    cout << "\nTest 4: BST (requests)" << endl;
    {
        HelpDesk hd;
        int a = hd.createRequest("Ahmed Ali", "Printer", "Printer is not working", 3);
        int b = hd.createRequest("Sara Hassan", "Network", "No internet", 1);
        verifyTest("IDs increase one by one", b == a + 1);
        verifyTest("search finds an existing request", hd.searchRequestById(b));
        verifyTest("search fails for a missing ID", !hd.searchRequestById(999));
        verifyTest("priority 9 is rejected", hd.createRequest("Test User", "x", "y", 9) == -1);
        verifyTest("empty customer name is rejected", hd.createRequest("", "x", "y", 2) == -1);
    }

    cout << "\nTest 5: Integration" << endl;
    {
        HelpDesk hd;
        hd.addAgent(1, "Sara Agent", "Hardware", "sara@mail.com", "0123456789");
        int r = hd.createRequest("Some User", "Job", "Needs help", 1);
        verifyTest("resolve a request that is not assigned fails", !hd.resolveRequest(r));
        verifyTest("process assigns the request", hd.processNextRequest());
        verifyTest("resolve the assigned request", hd.resolveRequest(r));
        verifyTest("resolve it again fails", !hd.resolveRequest(r));
        verifyTest("a resolved request cannot be escalated", !hd.escalateRequest(r, "Sara Agent", "Too late"));
        int r2 = hd.createRequest("Other User", "Server", "Server slow", 2);
        verifyTest("assign an agent manually", hd.assignAgentToRequest(r2, 1));
        verifyTest("assign the same request again fails", !hd.assignAgentToRequest(r2, 1));
        verifyTest("assign a missing request fails", !hd.assignAgentToRequest(999, 1));
        verifyTest("assign a missing agent fails", !hd.assignAgentToRequest(r2, 99));
    }

    cout << "\nTest 6: Algorithms (sort and linear search) - check the printed output by eye" << endl;
    {
        HelpDesk hd;
        hd.createRequest("Low Customer", "Printer", "Slow printer", 1);
        hd.createRequest("High Customer", "Server", "Server is down", 3);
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
        verifyTest("process on an empty system fails", !hd.processNextRequest());
        verifyTest("resolve on an empty system fails", !hd.resolveRequest(1));
        verifyTest("escalate on an empty system fails", !hd.escalateRequest(1, "Sara Agent", "Reason"));
        verifyTest("process escalation on an empty system fails", !hd.processEscalation());
        verifyTest("remove agent on an empty system fails", !hd.removeAgent(1));
        verifyTest("search on an empty system fails", !hd.searchRequestById(1));
        int only = hd.createRequest("Only User", "Single", "The only request", 1);
        verifyTest("a system with one request can find it", hd.searchRequestById(only));
    }

    cout << "\nTest 8: Input validation (you type the answers)" << endl;
    {
        cout << "  Try typing letters first, then 99, then a number from 1 to 10." << endl;
        int number = readIntegerInRange("  Enter a number from 1 to 10: ", 1, 10);
        verifyTest("the accepted number is inside the range", number >= 1 && number <= 10);

        cout << "  Try pressing Enter on an empty line first, then type some text." << endl;
        string text = readNonEmptyString("  Type any text: ");
        verifyTest("the accepted text is not empty", text != "");

        verifyTest("checkIfNumeric accepts 0123456789", checkIfNumeric("0123456789"));
        verifyTest("checkIfNumeric rejects 12ab", !checkIfNumeric("12ab"));
        verifyTest("checkIfNumeric rejects an empty text", !checkIfNumeric(""));
        verifyTest("validateEmailFormat accepts sara@mail.com", validateEmailFormat("sara@mail.com"));
        verifyTest("validateEmailFormat rejects text without @", !validateEmailFormat("saramail.com"));
        verifyTest("validateEmailFormat rejects text without a dot after @", !validateEmailFormat("sara@mail"));
        verifyTest("validateEmailFormat rejects text with a space", !validateEmailFormat("sa ra@mail.com"));
    }

    cout << "\n========================================" << endl;
    cout << "TOTAL: " << passCount << " passed, " << failCount << " failed" << endl;
    cout << "========================================" << endl;
    cout << "\nAll tests completed!" << endl;
}

void flushInput() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

bool checkIfNumeric(const string& txt) {
    if (txt.empty()) return false;
    for (int i = 0; i < (int)txt.size(); i++) {
        if (txt[i] < '0' || txt[i] > '9') return false;
    }
    return true;
}

bool validateEmailFormat(const string& txt) {
    if (txt.find('@') == string::npos) return false;
    if (txt.find('.', txt.find('@')) == string::npos) return false;
    if (txt.find(' ') != string::npos) return false;
    return true;
}

int readIntegerInRange(const string& msg, int minVal, int maxVal) {
    int inputNum;
    while (true) {
        cout << msg;
        cin >> inputNum;

        if (cin.eof()) {
            exit(0);
        }
        if (cin.fail()) {
            cout << "That's not a number. Try again." << endl;
            flushInput();
            continue;
        }
        if (cin.peek() != '\n') {
            cout << "Whole numbers only please." << endl;
            flushInput();
            continue;
        }
        flushInput();

        if (inputNum < minVal || inputNum > maxVal) {
            cout << "Must be between " << minVal << " and " << maxVal << "." << endl;
            continue;
        }
        return inputNum;
    }
}

string readNonEmptyString(const string& msg) {
    string inputText;
    while (true) {
        cout << msg;
        if (!getline(cin, inputText)) {
            exit(0);
        }

        if (inputText.find_first_not_of(' ') != string::npos) {
            return inputText;
        }
        cout << "Can't be blank!" << endl;
    }
}
