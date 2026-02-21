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

Node* getMiddle(Node* head){
    if(head==NULL){
        cout<<"Linked List is empty!"<<endl;
       
    }
    else if(head->next=NULL){
        return head;
    }
    //Node* fast=head; //for even case
    Node* fast=head->next;
    Node* slow=head;

    while(slow!=NULL && fast!=NULL){
        fast=fast->next;
        if(fast!=NULL){
            fast=fast->next;
            slow=slow->next;
        }
    }
    return slow;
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
        insertion(head,tail,90);

        cout<<"Original Linked List : ";
        display(head);

    cout<<"Middle Node is : "<< getMiddle(head)->data<<endl;
    return 0;
}