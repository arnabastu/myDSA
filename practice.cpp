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
class SinglyLL{
private:
    Node*head;
public:
    SinglyLL(){
        head= NULL;
    }
    ~SinglyLL(){
        Node*temp;
        while(head!=NULL){
            temp= head;
            head= head->next;
            delete temp;
        }
    }
    void display(){
        Node*temp=head;
        while(temp!= NULL){
            cout<<temp->data<<"->";
            temp= temp->next;
        }
        cout<<"NULL"<<endl;
    }
    void insertatbegin(int val){
        Node* newNode = new Node(val);
        newNode ->next = head;
        head= newNode;
    }
    void insertatend(int val){
        Node*temp = head;
        Node* newNode = new Node(val);
        if(head == NULL){
            head = newNode;
            return ;
        }
        while (temp != NULL){
            temp= temp->next;
        }
        temp->next = newNode;

    }
    void insertatmid(int val , int key){
        Node*temp = head;
        while(temp!=NULL && temp->data !=key){
            temp= temp->next;
        }
        if(temp== NULL){
            cout<<"Key Not found"<<endl;
            return;
        }
        Node* newNode = new Node (val);
        newNode->next = temp->next;
        temp->next = newNode;
    }
    void deleteatbegin(){
        if(head==NULL){
            cout<<"List is empty"<<endl;
            return;
        }
        Node* temp= head;
        head= head->next;
        delete temp;
    }
    void deleteEnd(){
        if(head == NULL){
            cout<<"List is empty"<<endl;
            return;
        }
        if(head->next == NULL){
            delete head;
            head = NULL;
            return;
        }
        Node*temp =head;
        while(temp->next->next !=NULL){
            temp = temp->next;
        }
        Node* last=temp->next;
        temp->next = NULL;
        delete last;
    }
};
