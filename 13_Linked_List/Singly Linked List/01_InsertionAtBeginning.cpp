#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(int data){
        this->data=data;
        this->next=NULL;
    }
};

void insertAtBeginning(Node* &head, int data){
    Node* newNode= new Node(data);
    if(head==NULL)
    head=newNode;
    else{
    newNode->next=head;
    head = newNode;
    }
}

void display(Node* &head){
    Node* temp = head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    } 
}

int main(){
    Node* head = NULL;
   // Node* head = new Node(10);
    insertAtBeginning(head,20);
    display(head);

    return 0;
}