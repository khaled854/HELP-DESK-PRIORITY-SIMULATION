

#ifndef STACK_H
#define STACK_H

#include <iostream>
#include <string>
using namespace std;


struct Escalation {
    int requestId;           
    string agentName;        
    string reason;           
    string timestamp;        
    int priorityLevel;       
};

class Stack {
private:
    static const int MAX_SIZE = 100;  
    Escalation data[MAX_SIZE];        
    int top;                          

public:
    
    Stack();

   
    ~Stack();

   
    bool push(int requestId, string agentName, string reason, string timestamp, int priorityLevel);

    
    Escalation pop();

    
    Escalation peek();

    
    bool isEmpty();

    
    bool isFull();

    
    int size();

   
    void display();

    
    void clear();
};

#endif 
