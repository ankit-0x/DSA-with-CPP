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
    if(head==NULL){
        head=newNode;
    }
    else{
        newNode->next=head;
        head=newNode;
    }
}
void insertAtEnd(Node* &head, int data){
    Node* newNode= new Node(data);
    if(head==NULL){
        head=newNode;
    }
    else{
        Node* tail=head;
        while(tail->next!=NULL){
        tail=tail->next;
        }
        tail->next=newNode;
       
    }
}

int listLength(Node* head){
    Node* temp=head;
    int length=0;
    while(temp){
        length++;
        temp=temp->next;
    }
    return length;
}

void insertAtPosition(Node* &head,int position,int data){
    if(position<0){
        cout<<"INVALID POSITION!"<<endl;
        return;
    }
    
    if(position==0){
        insertAtBeginning(head,data);
        return;
    }

    int len = listLength(head);
    if(position>=len){
        insertAtEnd(head,data);
        return;
    }

    Node* newNode=new Node(data);

    Node* temp= head;
    int i=1;
    while(i<position){
        temp=temp->next;
        i++;
    }
    newNode->next=temp->next;
    temp->next=newNode;
}

void display(Node* head){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}

int main(){
    Node* head=NULL;
    insertAtBeginning(head,20);
    insertAtBeginning(head,30);
    insertAtBeginning(head,40);
    insertAtBeginning(head,50);
    insertAtBeginning(head,60);
    insertAtBeginning(head,70);
    
    insertAtPosition(head,5,25);
    display(head);

}