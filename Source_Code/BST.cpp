

#include "BST.h"

// ========================================
// SECTION : Heba ragab - 200082126
// ========================================

/*
 * Owner: Heba ragab
 */

BST::BST() {
    
}


bool BST::insert(int requestId, string customerName, string issueType,
                 string assignedAgent, string status, string createdTime) {
    
    return false;  


BSTNode* BST::insertHelper(BSTNode* node, RequestRecord record) {

    return NULL; 
}


BSTNode* BST::search(int requestId) {
    
    return NULL; 
}


BSTNode* BST::searchHelper(BSTNode* node, int requestId) {
   
    return NULL;  
}


bool BST::isEmpty() {
   
    return true; 
}


int BST::getCount() {
   
    return 0; 
}


BST::~BST() {
    
}


bool BST::deleteRequest(int requestId) {
   
    return false;  
}


BSTNode* BST::deleteHelper(BSTNode* node, int requestId) {
   
    return NULL; 
}


BSTNode* BST::findMinNode(BSTNode* node) {
   
    return NULL; 
}


BSTNode* BST::findMin() {
   
    return NULL; 
}


BSTNode* BST::findMax() {
   
    return NULL;  
}


void BST::clear() {
    
}




void BST::inorderTraversal() {
    
}


void BST::inorderHelper(BSTNode* node) {
    
}


void BST::preorderTraversal() {
   
}


void BST::preorderHelper(BSTNode* node) {
   
}


bool BST::updateStatus(int requestId, string newStatus) {
    
    return false;  
}


bool BST::updateResolvedTime(int requestId, string resolvedTime) {
    
    return false; 
}


void BST::clearHelper(BSTNode* node) {
   
}
