

#ifndef QUEUE_H
#define QUEUE_H

#include <iostream>
#include <string>
using namespace std;


struct TicketRequest {
    int ticketID;           
    string clientName;  
    string problemType;         
    string problemDetails;    
    int urgency;           
    string submittedAt;        
    string currentStatus;           
};

class Queue {
private:
    static const int CAPACITY = 100;  
    TicketRequest items[CAPACITY];  
    int headPos;                   
    int tailPos;                    
    int totalItems;                        

public:
  
    Queue();

   
    ~Queue();

  
    bool enqueue(int ticketID, string clientName, string problemType, 
                 string problemDetails, int urgency, string submittedAt);

   
    TicketRequest dequeue();

    
    TicketRequest front();

    
    bool isEmpty();

    
    bool isFull();

   
    int size();

    
    void display();

   
    void clear();

    
    int getHighestPriority();

    bool removeById(int ticketID);
};

#endif 
