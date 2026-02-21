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

void insertAtEnd(Node* &head, int data){
    Node* newNode= new Node(data);
    if(head==NULL){
        head=newNode;
    }
    else{
    Node* tail=head;
    while(tail->next!=NULL){
        tail= tail->next;
    }
    tail->next=newNode;
    }

}

void display(Node* &head){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}

int main(){
    Node* head= NULL;
    insertAtEnd(head,20);
    insertAtEnd(head,30);
    insertAtEnd(head,40);
    insertAtEnd(head,50);
    display(head);

    return 0;
}