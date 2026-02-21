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

void insertAtBeginning(Node* &head,Node* &tail,int data){
    Node* newNode=new Node(data);

    if(head==NULL){
        head=newNode;
        tail=newNode;
        return;
    }

    newNode->next=head;
    head=newNode;
}

void insertAtEnd(Node* &head,Node* &tail,int data){
    Node* newNode=new Node(data);

    if(head==NULL){
        head=newNode;
        tail=newNode;
        return;
    }

    tail->next= newNode;
    tail=newNode;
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

void insertAtPosition(Node* &head,Node* &tail,int position,int data){
     if(position<0){
        cout<<"INVALID POSITION!"<<endl;
        return;
    }
    
    if(position==0){
        insertAtBeginning(head,tail,data);
        return;
    }

    int len = listLength(head);
    if(position>=len){
        insertAtEnd(head,tail,data);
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

void display(Node* &head){
    Node* temp=head;
    while(temp){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}

int main(){
    Node*head=NULL;
    Node*tail=NULL;

    insertAtBeginning(head,tail,20);
    insertAtBeginning(head,tail,30);
    insertAtBeginning(head,tail,40);
    insertAtBeginning(head,tail,50);
    insertAtEnd(head,tail,77);
    display(head);

    insertAtPosition(head,tail,2,35);
    display(head);

    return 0;
}