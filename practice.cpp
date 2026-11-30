#include <iostream>
using namespace std;
class Node{
public:
    int data;
    Node*next;
    Node(int val){
        data = val;
        next = NULL;
    }
};
class Stacklist{
private:
    Node*top;
public:
    Stacklist(){
        top = NULL;
    }
    ~Stacklist(){
        Node* temp;
        while(top!= NULL){
            temp = top;
            top = top->next;
            delete temp;
        }
    }
    bool isEmpty(){
        return top == NULL;
    }
    void push(int val){
        Node* newNode = new Node(val);
        newNode->next = top;
        top = newNode;
    }
    int pop(){
        if (isEmpty()){
            cout<<"Stack Underflow"<<endl;
            return -1;
        }
        Node * temp = top;
        int val = temp->data;
        top = top->next;
        delete temp;
        return val;
    }
}