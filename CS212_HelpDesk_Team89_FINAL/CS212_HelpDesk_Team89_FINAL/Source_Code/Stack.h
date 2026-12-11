

#ifndef STACK_H
#define STACK_H

#include <iostream>
#include <string>
using namespace std;


struct EscalationRecord {
    int ticketID;           
    string handlerName;        
    string escalationReason;           
    string recordTime;        
    int urgencyLevel;       
};

class Stack {
private:
    static const int CAPACITY = 100;  
    EscalationRecord items[CAPACITY];        
    int topIndex;                          

public:
    
    Stack();

   
    ~Stack();

   
    bool push(int ticketID, string handlerName, string escalationReason, string recordTime, int urgencyLevel);

    
    EscalationRecord pop();

    
    EscalationRecord peek();

    
    bool isEmpty();

    
    bool isFull();

    
    int size();

   
    void display();

    
    void clear();

    bool containsTicket(int ticketID);
};

#endif 
