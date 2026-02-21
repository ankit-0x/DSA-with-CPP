#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* prev;
    Node* next;

    Node(int data){
        this->data=data;
        this->prev=NULL;
        this->next=NULL;
    }
};

void insAtBeg(Node* &head,Node* &tail,int data){
    Node* newNode= new Node(data);
    if(head==NULL){
        head=newNode;
        tail=newNode;
    }
    else{
        newNode->next=head;
        head->prev=newNode;
        head=newNode;
    }
}

void insAtEnd(Node* &head,Node* &tail,int data){
    Node* newNode= new Node(data);
    if(head==NULL){
        head=newNode;
        tail=newNode;
    }
    else{
        tail->next=newNode;
        newNode->prev=tail;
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

void insAtPos(Node* &head,Node* &tail,int data,int position){
    if(head==NULL){
        Node* newNode = new Node(data);
        head=newNode;
        tail=newNode;
        return;
    }

    int len = length(head);
    if(position==1){
        insAtBeg(head,tail,data);
    }
    else if(position>len){
        insAtEnd(head,tail,data);
    }
    else{
        Node* newNode=new Node(data);
        Node* prevNode= head;
        int i=1;
        while(i<position-1){
            prevNode=prevNode->next;
            i++;
        }
        newNode->next=prevNode->next;
        newNode->prev=prevNode;
        prevNode->next->prev=newNode;
        prevNode->next=newNode;
    }
}

void delAtBeg(Node* &head,Node* &tail){
    if(head==NULL){
        cout<<"Linked list is empty!"<<endl;
    }
    else if(head->next==NULL){
        Node* temp=head;
        head=NULL;
        tail=NULL;
        delete temp;
    }
    else{
        Node* temp=head;
        head=head->next;
        head->prev=NULL;
        temp->next=NULL;
        delete temp;
    }
}

void delAtEnd(Node* &head,Node* &tail){
    if(head==NULL){
        cout<<"Linked list is empty!"<<endl;
    }
    else if(head->next==NULL){
        Node* temp=head;
        head=NULL;
        delete temp;
    }
    else{
      Node* temp=tail;
      tail=tail->prev;
      temp->prev=NULL;
      tail->next=NULL;
      delete temp;
    }
}

void delAtPos(Node* &head,Node* &tail,int position){
    if(head==NULL){
        cout<<"Linked list is empty!"<<endl;
        return;
    }
     if(position==1){
        delAtBeg(head,tail);
        return;
    }
    
    int len= length(head);
    
    if(position>len){
        cout<<"INVALID POSITION !"<<endl;
        return;
    }

    if(position==len){
        delAtEnd(head,tail);
        return;
    }

    int i=1;
    Node* curr=head;
    while(i<position){
        curr=curr->next;
        i++;
    }
    
    Node* left=curr->prev;
    Node* right= curr->next;

    right->prev=left;
    left->next=right;
    curr->prev=NULL;
    curr->next=NULL;
    delete curr;
  
}

void display(Node*head){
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

    insAtBeg(head,tail,10);
    insAtBeg(head,tail,20);
    insAtBeg(head,tail,30);
    insAtBeg(head,tail,40);
    insAtBeg(head,tail,50);

    display(head);

    insAtEnd(head,tail,101);
    insAtEnd(head,tail,111);
    insAtEnd(head,tail,121);

    display(head);

    insAtPos(head,tail,402,3);
    display(head);

    delAtBeg(head,tail);
    display(head);

    delAtEnd(head,tail);
    display(head);

    delAtPos(head,tail,2);
    display(head);
    return 0;
}