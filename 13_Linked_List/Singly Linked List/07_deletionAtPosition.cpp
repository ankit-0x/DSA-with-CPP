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

void insertionAtBeginning(Node* &head,int data){
    Node* newNode= new Node(data);
    if(head==NULL){
        head=newNode;
        
    }
    else{
        newNode->next=head;
        head=newNode;
    }
}

void deletionAtPosition(Node* &head,int position){
    if(head==NULL){
        cout<<"Linked List is empty!"<<endl;
        return;
    }

    if(position==1){
        Node* temp=head;
        head=head->next;
        delete temp;
        return;
    }

    Node* prev=head;
    int i=1;
    while(i<position){
        prev=prev->next;
        i++;
    }

    Node* curr=prev->next;
    prev->next=curr->next;
    delete curr;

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
    Node* head= NULL;
    insertionAtBeginning(head,10);
    insertionAtBeginning(head,20);
    insertionAtBeginning(head,30);
    insertionAtBeginning(head,40);
    insertionAtBeginning(head,50);
    insertionAtBeginning(head,60);
    insertionAtBeginning(head,70);
    insertionAtBeginning(head,80);
    cout<<"Original : ";
    display(head);

    deletionAtPosition(head,4);
    cout<<"Deleted : ";
    display(head);

    return 0;
}