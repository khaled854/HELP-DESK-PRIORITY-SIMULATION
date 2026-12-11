

#ifndef BST_H
#define BST_H

#include <iostream>
#include <string>
using namespace std;


struct TicketRecord {
    int ticketID;           
    string clientName;     
    string problemCategory;        
    string assignedStaff;    
    string ticketStatus;           
    string openedAt;      
    string closedAt;     
    int urgency = 0;
};


struct TreeNode {
    TicketRecord recordData;      
    TreeNode* leftChild;         
    TreeNode* rightChild;         
};

class BST {
private:
    TreeNode* rootNode;           
    int totalNodes;               

    

  
    TreeNode* insertHelper(TreeNode* node, TicketRecord record);

  
    TreeNode* searchHelper(TreeNode* node, int ticketID);

    
    TreeNode* deleteHelper(TreeNode* node, int ticketID);


    TreeNode* findMinNode(TreeNode* node);

 
    void inorderHelper(TreeNode* node);

 
    void preorderHelper(TreeNode* node);


    void clearHelper(TreeNode* node);

public:
  
    BST();

    
    ~BST();

    BST(const BST&) = delete;
    BST& operator=(const BST&) = delete;

   
    bool insert(int ticketID, string clientName, string problemCategory,
                string assignedStaff, string ticketStatus, string openedAt, int urgency = 0);

    
    TreeNode* search(int ticketID);

   
    bool deleteRequest(int ticketID);

    
  
    void inorderTraversal();

   
    void preorderTraversal();

    
    TreeNode* findMin();

  
    TreeNode* findMax();

   
    bool isEmpty();

    
    int getCount();

    
    bool updateStatus(int ticketID, string newStatus);

  
    bool updateResolvedTime(int ticketID, string closedAt);

   
    void clear();
};

#endif 
