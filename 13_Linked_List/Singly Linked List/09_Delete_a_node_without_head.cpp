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

void insAtEnd(Node* &head,Node* &tail,int data){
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

Node* allocCurrent(Node*head,int position){
    Node* temp=head;
    int i=1;
    while(i<position){
        temp=temp->next;
        i++;
    }

    return temp;
}

void delWiOuHead(Node* &curr){
    Node* temp=curr->next;
    curr->data=temp->data;
    curr->next=temp->next;
    delete temp;
}

void display(Node* &head){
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

    cout<<"Original list : ";
    display(head);

    Node* curr= allocCurrent(head,3);
    delWiOuHead(curr);
    cout<<"Edited list : ";
    display(head);
    return 0;
}