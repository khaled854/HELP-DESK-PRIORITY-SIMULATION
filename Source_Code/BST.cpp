

#include "BST.h"

// ========================================
// SECTION : Heba ragab - 200082126
// ========================================

/*
 * Owner: Heba ragab
 */

BST::BST() {
    root = nullptr;
    count = 0;
}

bool BST::insert(int requestId, string customerName, string issueType,
    string assignedAgent, string status, string createdTime) {
    
    if (search(requestId) != nullptr)
        return false;

    RequestRecord record;
    record.requestId = requestId;
    record.customerName = customerName;
    record.issueType = issueType;
    record.assignedAgent = assignedAgent;
    record.status = status;
    record.createdTime = createdTime;

    root = insertHelper(root, record);
    count++;
    return true;
}


BSTNode* BST::insertHelper(BSTNode* node, RequestRecord record) {
  
    if (node == nullptr) {
        BSTNode* newNode = new BSTNode;
        newNode->data = record;
        newNode->left = nullptr;
        newNode->right = nullptr;
        return newNode;
    }

    if (record.requestId < node->data.requestId)
        node->left = insertHelper(node->left, record);
    else
        node->right = insertHelper(node->right, record);

    return node;
}


BSTNode* BST::search(int requestId) {
    return searchHelper(root, requestId);
}

BSTNode* BST::searchHelper(BSTNode* node, int requestId) {
    
    if (node == nullptr)
        return nullptr;

    if (node->data.requestId == requestId)
        return node;

    if (requestId < node->data.requestId)
        return searchHelper(node->left, requestId);
    else
        return searchHelper(node->right, requestId);
}


bool BST::isEmpty() {
    return root == nullptr;
}




int BST::getCount() {
    return count;
}


BST::~BST() {
    clearHelper(root);
}

bool BST::deleteRequest(int requestId) {
  
    if (search(requestId) == nullptr)
        return false;

    root = deleteHelper(root, requestId);
    count--;
    return true;
}



BSTNode* BST::deleteHelper(BSTNode* node, int requestId) {
    if (node == nullptr)
        return node;

    if (requestId < node->data.requestId)
        node->left = deleteHelper(node->left, requestId);
    else if (requestId > node->data.requestId)
        node->right = deleteHelper(node->right, requestId);
    else {

        if (node->left == nullptr) {
            BSTNode* temp = node->right;
            delete node;
            return temp;
        }
        if (node->right == nullptr) {
            BSTNode* temp = node->left;
            delete node;
            return temp;
        }

        BSTNode* succ = findMinNode(node->right);
        if (succ != node->right) {
            BSTNode* parent = node->right;
            while (parent->left != succ)
                parent = parent->left;
            parent->left = succ->right;
            succ->right = node->right;
        }
        succ->left = node->left;
        delete node;
        return succ;
    }
    return node;
}



BSTNode* BST::findMinNode(BSTNode* node) {
    if (node == nullptr)
        return nullptr;

    while (node->left != nullptr)
        node = node->left;
    return node;
}


BSTNode* BST::findMin() {
    return findMinNode(root);
}


BSTNode* BST::findMax() {
    if (root == nullptr)
        return nullptr;

    BSTNode* curr = root;
    while (curr->right != nullptr)
        curr = curr->right;
    return curr;
}



void BST::clear() {
    clearHelper(root);
    root = nullptr;
    count = 0;
}



void BST::inorderTraversal() {
    if (isEmpty()) {
        cout << "No requests" << "\n" ;
        return;
    }
    inorderHelper(root);
}


void BST::inorderHelper(BSTNode* node) {
    if (node == nullptr)
        return;

    inorderHelper(node->left);
    cout << "ID: " << node->data.requestId << " | "
        << node->data.customerName << " | "
        << node->data.issueType << " | "
        << node->data.assignedAgent << " | "
        << node->data.status << " | "
        << node->data.createdTime << " | "
        << (node->data.resolvedTime.empty() ? "Not resolved" : node->data.resolvedTime)
        << "\n";
    inorderHelper(node->right);
}


void BST::preorderTraversal() {
    if (isEmpty()) {
        cout << "No requests" << "\n";
        return;
    }
    preorderHelper(root);
}

void BST::preorderHelper(BSTNode* node) {
    if (node == nullptr)
        return;

    cout << "ID: " << node->data.requestId << " | "
        << node->data.customerName << " | "
        << node->data.issueType << " | "
        << node->data.assignedAgent << " | "
        << node->data.status << " | "
        << node->data.createdTime << " | "
        << (node->data.resolvedTime.empty() ? "Not resolved" : node->data.resolvedTime)
        << "\n";
    preorderHelper(node->left);
    preorderHelper(node->right);
}



bool BST::updateStatus(int requestId, string newStatus) {
    BSTNode* found = search(requestId);
    if (found == nullptr)
        return false;

    found->data.status = newStatus;
    return true;
}



bool BST::updateResolvedTime(int requestId, string resolvedTime) {
    BSTNode* found = search(requestId);
    if (found == nullptr)
        return false;

    found->data.resolvedTime = resolvedTime;
    return true;
}


void BST::clearHelper(BSTNode* node) {
    if (node == nullptr)
        return;
    clearHelper(node->left);
    clearHelper(node->right);
    delete node;
}
