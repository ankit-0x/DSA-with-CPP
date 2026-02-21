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

void insertion(Node* &head, Node* &tail,int data){
    Node* newNode=new Node(data);
    if(head==NULL){
        head=newNode;
        tail=newNode;
    }
    else{
        newNode->next=head;
        head=newNode;
    }
}

Node* reverseUsingRecursion(Node* &prev,Node* &curr){
    if(curr==NULL){
        return prev;
    }

    Node* Next= curr->next;
    curr->next=prev;

    return reverseUsingRecursion(curr,Next);
}

Node* reverseUsingLoop(Node* &head){
    Node* curr=head;
    Node* prev=NULL;

    while(curr!=NULL){
        Node* Next= curr->next;
        curr->next=prev;
        prev=curr;
        curr=Next;
    }
    return prev;
}

void display(Node* head){
    Node* temp=head;
    while(temp){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}

int main(){
    Node* head=NULL;
    Node* tail=NULL;

    insertion(head,tail,10);
    insertion(head,tail,20);
    insertion(head,tail,30);
    insertion(head,tail,40);
    insertion(head,tail,50);
    insertion(head,tail,60);
    insertion(head,tail,70);
    insertion(head,tail,80);

    cout<<"Original Linked List : ";
    display(head);

    //Recursion
    Node* curr=head;
    Node* prev=NULL;
    head= reverseUsingRecursion(prev,curr);
    cout<<"Reversed Linked List : ";
    display(head);

    //Loop
    head= reverseUsingLoop(head);
    cout<<"Reversed Linked List : ";
    display(head);

    return 0;
}