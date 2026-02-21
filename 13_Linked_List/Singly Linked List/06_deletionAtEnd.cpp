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

void deletionAtEnd(Node* &head){
    if(head==NULL){
        cout<<"Linked List is empty\n";
    }
    else{
        if(head->next==NULL){
            Node* temp=head;
            head=NULL;
            delete temp;
        }
        else{
        Node* prev=head;
        while(prev->next->next!=NULL){
            prev=prev->next;
        }
        Node* curr=prev->next;
        prev->next=NULL;
        delete curr;
        }
    }
}

void display(Node* &head){
    Node* temp = head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    } 
    cout<<endl;
}

int main(){
    Node* head= NULL;
    insertAtBeginning(head,3);
    insertAtBeginning(head,4);
    insertAtBeginning(head,5);
    insertAtBeginning(head,6);
    insertAtBeginning(head,7);
    insertAtBeginning(head,8);

    display(head);

    deletionAtEnd(head);

    display(head);

    return 0;
}