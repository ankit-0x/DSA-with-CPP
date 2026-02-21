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

void insertion(Node* &head,Node* &tail,int data){
    Node* newNode=new Node(data);
    if(head==NULL){
        head=newNode;
        tail=newNode;
    }
    else{
        tail->next=newNode;
        tail=newNode;
    }
}

void removeDuplicates(Node* &head){
    if(head==NULL){
        cout<<"Linked List is empty!"<<endl;
        return;
    }
    if(head->next==NULL){
        return;
    }
    Node* curr=head;
    while(curr!=NULL){
        if((curr->next!=NULL) && (curr->data==curr->next->data)){
            Node* temp=curr->next;
            curr->next=curr->next->next;
            temp->next=NULL;
            delete temp;
        }
        else{
            curr=curr->next;
        }
    }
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
    insertion(head,tail,20);
    insertion(head,tail,30);
    insertion(head,tail,40);
    insertion(head,tail,40);
    insertion(head,tail,50);
    insertion(head,tail,60);
    display(head);
   
    removeDuplicates(head);
    display(head);
    return 0;
}