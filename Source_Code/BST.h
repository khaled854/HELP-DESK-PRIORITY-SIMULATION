

#ifndef BST_H
#define BST_H

#include <iostream>
#include <string>
using namespace std;


struct RequestRecord {
    int requestId;           
    string customerName;     
    string issueType;        
    string assignedAgent;    
    string status;           
    string createdTime;      
    string resolvedTime;     
};


struct BSTNode {
    RequestRecord data;      
    BSTNode* left;         
    BSTNode* right;         
};

class BST {
private:
    BSTNode* root;           
    int count;               

    

  
    BSTNode* insertHelper(BSTNode* node, RequestRecord record);

  
    BSTNode* searchHelper(BSTNode* node, int requestId);

    
    BSTNode* deleteHelper(BSTNode* node, int requestId);


    BSTNode* findMinNode(BSTNode* node);

 
    void inorderHelper(BSTNode* node);

 
    void preorderHelper(BSTNode* node);


    void clearHelper(BSTNode* node);

public:
  
    BST();

    
    ~BST();

   
    bool insert(int requestId, string customerName, string issueType,
                string assignedAgent, string status, string createdTime);

    
    BSTNode* search(int requestId);

   
    bool deleteRequest(int requestId);

    
  
    void inorderTraversal();

   
    void preorderTraversal();

    
    BSTNode* findMin();

  
    BSTNode* findMax();

   
    bool isEmpty();

    
    int getCount();

    
    bool updateStatus(int requestId, string newStatus);

  
    bool updateResolvedTime(int requestId, string resolvedTime);

   
    void clear();
};

#endif 
