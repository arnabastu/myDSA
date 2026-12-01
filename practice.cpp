#include <iostream>
using namespace std;
class Node{
public:
    int data;
    Node* next;
    Node(int val){
        data = val;
        next = NULL;
    }
};
class cirularLL{
private:
    Node*front , *rear;
public:
    cirularLL(){
        front = rear = NULL;
    }
    ~cirularLL(){
        if(front == NULL){return;}
        rear ->next =NULL;
        Node* temp;
        while(front!= NULL){
            temp = front;
            front = front->next;
            delete temp;
        }
        rear = NULL;
    }
    bool isempty(){
        return front == NULL;
    }
    void enqueue(int val){
        Node* newNode = new Node(value);
        if(isempty()){
            front = rear = newNode;
            rear->next = front;
            return;
        }
        rear->next = newNode;
        rear = newNode;
        rear->next = front;
    }
    int dequeue(){
        if(isempty()){
            cout<<"Queue Underflow"<<endl;
            return -1;
        }
        Node* temp=front;
        int value = temp->data;
        if(front == rear){front = rear = NULL;}
        else{
            front=front->next;
            rear ->next = front;
        }
        delete temp;
        return value;
    }
}