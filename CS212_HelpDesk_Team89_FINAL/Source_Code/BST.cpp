#include "BST.h"

// Owner: Heba Ragab
BST::BST() {
    rootNode = nullptr;
    totalNodes = 0;
}

// Owner: Heba Ragab
bool BST::insert(int ticketID, string clientName, string problemCategory,
    string assignedStaff, string ticketStatus, string openedAt, int urgency) {
    
    if (search(ticketID) != nullptr)
        return false;

    TicketRecord rec;
    rec.ticketID = ticketID;
    rec.clientName = clientName;
    rec.problemCategory = problemCategory;
    rec.assignedStaff = assignedStaff;
    rec.ticketStatus = ticketStatus;
    rec.openedAt = openedAt;
    rec.urgency = urgency;

    rootNode = insertHelper(rootNode, rec);
    totalNodes++;
    return true;
}

// Owner: Heba Ragab
TreeNode* BST::insertHelper(TreeNode* node, TicketRecord rec) {
    if (node == nullptr) {
        TreeNode* freshNode = new TreeNode;
        freshNode->recordData = rec;
        freshNode->leftChild = nullptr;
        freshNode->rightChild = nullptr;
        return freshNode;
    }

    if (rec.ticketID < node->recordData.ticketID)
        node->leftChild = insertHelper(node->leftChild, rec);
    else
        node->rightChild = insertHelper(node->rightChild, rec);

    return node;
}

// Owner: Heba Ragab
TreeNode* BST::search(int ticketID) {
    return searchHelper(rootNode, ticketID);
}

// Owner: Heba Ragab
TreeNode* BST::searchHelper(TreeNode* node, int ticketID) {

    if (node == nullptr)
        return nullptr;

    if (node->recordData.ticketID == ticketID)
        return node;

    if (ticketID < node->recordData.ticketID)
        return searchHelper(node->leftChild, ticketID);
    else
        return searchHelper(node->rightChild, ticketID);
}

// Owner: Heba Ragab
bool BST::isEmpty() {
    return rootNode == nullptr;
}

// Owner: Heba Ragab
int BST::getCount() {
    return totalNodes;
}

// Owner: Heba Ragab
BST::~BST() {
    clearHelper(rootNode);
}

// Owner: Heba Ragab
bool BST::deleteRequest(int ticketID) {

    if (search(ticketID) == nullptr)
        return false;

    rootNode = deleteHelper(rootNode, ticketID);
    totalNodes--;
    return true;
}

// Owner: Heba Ragab
TreeNode* BST::deleteHelper(TreeNode* node, int ticketID) {
    if (node == nullptr)
        return node;

    if (ticketID < node->recordData.ticketID)
        node->leftChild = deleteHelper(node->leftChild, ticketID);
    else if (ticketID > node->recordData.ticketID)
        node->rightChild = deleteHelper(node->rightChild, ticketID);
    else {

        if (node->leftChild == nullptr) {
            TreeNode* tempNode = node->rightChild;
            delete node;
            return tempNode;
        }
        if (node->rightChild == nullptr) {
            TreeNode* tempNode = node->leftChild;
            delete node;
            return tempNode;
        }

        TreeNode* successor = findMinNode(node->rightChild);
        if (successor != node->rightChild) {
            TreeNode* parentNode = node->rightChild;
            while (parentNode->leftChild != successor)
                parentNode = parentNode->leftChild;
            parentNode->leftChild = successor->rightChild;
            successor->rightChild = node->rightChild;
        }
        successor->leftChild = node->leftChild;
        delete node;
        return successor;
    }
    return node;
}

// Owner: Heba Ragab
TreeNode* BST::findMinNode(TreeNode* node) {
    if (node == nullptr)
        return nullptr;

    while (node->leftChild != nullptr)
        node = node->leftChild;
    return node;
}

// Owner: Heba Ragab
TreeNode* BST::findMin() {
    return findMinNode(rootNode);
}

// Owner: Heba Ragab
TreeNode* BST::findMax() {
    if (rootNode == nullptr)
        return nullptr;

    TreeNode* currentNode = rootNode;
    while (currentNode->rightChild != nullptr)
        currentNode = currentNode->rightChild;
    return currentNode;
}

// Owner: Heba Ragab
void BST::clear() {
    clearHelper(rootNode);
    rootNode = nullptr;
    totalNodes = 0;
}

// Owner: Heba Ragab
void BST::inorderTraversal() {
    if (isEmpty()) {
        cout << "No requests" << "\n" ;
        return;
    }
    inorderHelper(rootNode);
}

// Owner: Heba Ragab
void BST::inorderHelper(TreeNode* node) {
    if (node == nullptr)
        return;

    inorderHelper(node->leftChild);
    cout << "ID: " << node->recordData.ticketID << " | "
        << node->recordData.clientName << " | "
        << node->recordData.problemCategory << " | "
        << node->recordData.assignedStaff << " | "
        << node->recordData.ticketStatus << " | "
        << node->recordData.openedAt << " | "
        << (node->recordData.closedAt.empty() ? "Not resolved" : node->recordData.closedAt)
        << "\n";
    inorderHelper(node->rightChild);
}

// Owner: Heba Ragab
void BST::preorderTraversal() {
    if (isEmpty()) {
        cout << "No requests" << "\n";
        return;
    }
    preorderHelper(rootNode);
}

// Owner: Heba Ragab
void BST::preorderHelper(TreeNode* node) {
    if (node == nullptr)
        return;

    cout << "ID: " << node->recordData.ticketID << " | "
        << node->recordData.clientName << " | "
        << node->recordData.problemCategory << " | "
        << node->recordData.assignedStaff << " | "
        << node->recordData.ticketStatus << " | "
        << node->recordData.openedAt << " | "
        << (node->recordData.closedAt.empty() ? "Not resolved" : node->recordData.closedAt)
        << "\n";
    preorderHelper(node->leftChild);
    preorderHelper(node->rightChild);
}

// Owner: Heba Ragab
bool BST::updateStatus(int ticketID, string newStatus) {
    TreeNode* foundNode = search(ticketID);
    if (foundNode == nullptr)
        return false;

    foundNode->recordData.ticketStatus = newStatus;
    return true;
}

// Owner: Heba Ragab
bool BST::updateResolvedTime(int ticketID, string closedAt) {
    TreeNode* foundNode = search(ticketID);
    if (foundNode == nullptr)
        return false;

    foundNode->recordData.closedAt = closedAt;
    return true;
}

// Owner: Heba Ragab
void BST::clearHelper(TreeNode* node) {
    if (node == nullptr)
        return;
    clearHelper(node->leftChild);
    clearHelper(node->rightChild);
    delete node;
}
