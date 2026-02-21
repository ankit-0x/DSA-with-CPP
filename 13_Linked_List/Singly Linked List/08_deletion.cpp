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

void insAtBeg(Node* &head, Node* &tail,int data){
    Node* newNode= new Node(data);
    if(head==NULL){
        head=newNode;
        tail=newNode;
    }
    else{
        newNode->next=head;
        head=newNode;
    }
}

void insAtEnd(Node* &head,Node* & tail,int data){
    Node* newNode= new Node(data);
    if(head==NULL){
        head=newNode;
        tail=newNode;
    }
    else{
        tail->next=newNode;
        tail=newNode;
    }
}

int length(Node* head){
    Node* temp=head;
    int len=0;
    while(temp){
        len++;
        temp=temp->next;
    }
    return len;
}

void insAtPos(Node* &head, Node* &tail,int data,int position){
    if(position==1){
        insAtBeg(head,tail,data);
        return;
    }

    int len= length(head);

    if(position>=len){
        insAtEnd(head,tail,data);
        return;
    }
    
    int i=1;
    Node* newNode=new Node(data);
    Node* temp=head;
    while(i<position){
        temp=temp->next;
        i++;
    }

    newNode->next=temp->next;
    temp->next=newNode;
}

void delAtPos(Node* &head,Node* &tail,int position){
    int len = length(head);
    if(position==1){
        if(head==NULL){
            cout<<"Linked List is empty!"<<endl;
        }
        else{
            Node* temp=head;
            head=head->next;
            temp->next=NULL;
            delete temp;
        }
    }

    else if(position>=len){
        Node* temp=head;
        while(temp->next->next!=NULL){
            temp =temp->next;
        }
        Node* curr=tail;
        temp->next=NULL;
        tail= temp;
        delete curr;
    }
    else{
        Node* prev=head;
        int i=1;
        while(i<position){
            prev=prev->next;
            i++;
        }
        Node* curr=prev->next;
        prev->next = curr->next;
        curr->next=NULL;
        delete curr;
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

    insAtEnd(head,tail,10);
    insAtEnd(head,tail,20);
    insAtEnd(head,tail,30);
    insAtEnd(head,tail,40);
    insAtEnd(head,tail,50);
    insAtEnd(head,tail,60);
    insAtEnd(head,tail,70);
    insAtEnd(head,tail,80);
    insAtEnd(head,tail,90);
    insAtEnd(head,tail,100);

    cout<<"Original : ";
    display(head);

    delAtPos(head,tail,1);
    cout<<"Edited : ";
    display(head);

    delAtPos(head,tail,9);
    cout<<"Edited : ";
    display(head);

    delAtPos(head,tail,3);
    cout<<"Edited : ";
    display(head);
}