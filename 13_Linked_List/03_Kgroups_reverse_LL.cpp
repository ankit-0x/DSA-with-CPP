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

void insertion(Node* &head,int data){
    Node* newNode=new Node(data);
    if(head==NULL){
        head=newNode;
        
    }
    else{
        newNode->next=head;
        head=newNode;
    }
}

int getLength(Node* head){
    Node* temp=head;
    int len=0;
    while(temp){
        len++;
        temp=temp->next;
    }
    return len;
}

Node* reverse(Node* &head,int k){
    if(head==NULL){
        cout<<"Linked List is empty!"<<endl;
        return NULL;
    }
    
    int len= getLength(head);
    if(k>len){
        //k=len; //reverse left nodes 
        return head; //not reverse left nodes
    }

    Node* curr=head;
    Node* prev=NULL;
    Node* Next= curr->next;
    int count=0;
    
    while(count < k){
        Next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=Next;
        count++;
    }

    if(Next!=NULL){
        head->next=reverse(Next,k);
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
    

    insertion(head,10);
    insertion(head,20);
    insertion(head,30);
    insertion(head,40);
    insertion(head,50);
    insertion(head,60);
    insertion(head,70);
    insertion(head,80);

    cout<<"Original Linked List : ";
    display(head);

    head= reverse(head,3);
    display(head); 

    return 0;
}