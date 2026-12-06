

#ifndef QUEUE_H
#define QUEUE_H

#include <iostream>
#include <string>
using namespace std;


struct ServiceRequest {
    int requestId;           
    string customerName;  
    string issueType;         
    string description;    
    int priority;           
    string timestamp;        
    string status;           
};

class Queue {
private:
    static const int MAX_SIZE = 100;  
    ServiceRequest data[MAX_SIZE];  
    int frontIndex;                   
    int rearIndex;                    
    int count;                        

public:
  
    Queue();

   
    ~Queue();

  
    bool enqueue(int requestId, string customerName, string issueType, 
                 string description, int priority, string timestamp);

   
    ServiceRequest dequeue();

    
    ServiceRequest front();

    
    bool isEmpty();

    
    bool isFull();

   
    int size();

    
    void display();

   
    void clear();

    
    int getHighestPriority();
};

#endif 
