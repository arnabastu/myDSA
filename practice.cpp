#include <iostream>
using namespace std;
class Dnode{
public:
    int data;
    Dnode* prev , *next;
    Dnode(int value){
        data = value;
        prev = next = NULL;
    }
};
class DoublyLL{
private:
    Dnode* head;
public: 
    DoublyLL(){
        head= NULL;
    }
    ~DoublyLL(){
        Dnode*temp;
        while(head!=NULL){
            temp= head;
            head=head->next;
            delete temp;
        }
    }
    void display(){
        if(head==NULL){
            cout<<"List is empty"<<endl;
            return;
        }
        Dnode*temp=head;
        while(temp!=NULL){
            cout<<temp->data<<"->";
            temp=temp->next;
        }
        cout<<"NULL"<<endl;
    }
    void displayReverse(){
        if(head==NULL){
            cout<<"List is empty"<<endl;
            return;
        }
        Dnode*temp=head;
        while(temp!=NULL){
            temp=temp->next;
        }
        while(temp!=NULL){
            cout<<temp->data<<"->";
            temp=temp->prev;
            
        }
        cout << "NULL" << endl;
    }
    void insertatbegin(int val){
        Dnode*newNode = new Dnode(val);
        newNode->next = head;
        if(head !=NULL){
            head->prev = newNode;
        }
        newNode->next = head;
        head =newNode;
    }
    void insertafter(int key, int value){
        Dnode* temp=head;
        while(temp!=NULL && temp->data !=key){
            temp = temp->next;
        }
        if(temp == NULL){
            cout<<"key not found"<<endl;
            return;
        }
        Dnode* newNode = new Dnode(value);
        newNode->prev = temp;
        newNode->next = temp->next;
        if(temp->next!= NULL){
            temp->next->prev = newNode;
        }
        temp->next =newNode;
    }
    void insertend(int value){
        Dnode* newNode=new Dnode(value);
        if(head ==NULL){
            head= newNode;
            return;
        }
        Dnode* temp= head;
        while(temp->next!=NULL){
            temp = temp->next;
        }
        newNode->prev = temp;
        temp->next = newNode;
    }
};