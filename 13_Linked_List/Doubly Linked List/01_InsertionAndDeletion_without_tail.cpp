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

void insAtBeg(Node* &head,int data){
    Node* newNode= new Node(data);
    if(head==NULL){
        head=newNode;
    }
    else{
        newNode->next=head;
        head->prev=newNode;
        head=newNode;
    }
}

void insAtEnd(Node* &head,int data){
    Node* newNode= new Node(data);
    if(head==NULL){
        head=newNode;
    }
    else{
        Node* last=head;
        while(last->next!=NULL){
            last=last->next;
        }
        last->next=newNode;
        newNode->prev= last;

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

void insAtPos(Node* &head,int data,int position){
    int len = length(head);
    if(position==1){
        insAtBeg(head,data);
    }
    else if(position>len){
        insAtEnd(head,data);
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

void delAtBeg(Node* &head){
    if(head==NULL){
        cout<<"Linked list is empty!"<<endl;
    }
    else if(head->next==NULL){
        Node* temp=head;
        head=NULL;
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
void delAtEnd(Node* &head){
    if(head==NULL){
        cout<<"Linked list is empty!"<<endl;
    }
    else if(head->next==NULL){
        Node* temp=head;
        head=NULL;
        delete temp;
    }
    else{
        Node* temp=head;
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->prev->next=NULL;
        temp->prev=NULL;
        delete temp;
    }
}

void delAtPos(Node* &head,int position){
    if(head==NULL){
        cout<<"Linked list is empty!"<<endl;
        return;
    }
     if(position==1){
        delAtBeg(head);
        return;
    }

    int i=1;
    Node* temp=head;
    while(i<position){
        temp=temp->next;
        i++;
    }
    
    if(temp==NULL){
        cout<<"INVALID POSITION !"<<endl;
        return;
    }

    if(temp->next==NULL){
        delAtEnd(head);
        return;
    }

    temp->prev->next= temp->next;
    temp->next->prev= temp->prev;

    delete temp;
    
}

void display(Node* head){
    Node* temp=head;
    while(temp){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
}

int main(){
    Node* head=NULL;

    insAtBeg(head,10);
    insAtBeg(head,20);
    insAtBeg(head,30);
    insAtBeg(head,40);
    insAtBeg(head,50);

    display(head);

    insAtEnd(head,101);
    insAtEnd(head,111);
    insAtEnd(head,121);

    display(head);

    insAtPos(head,402,3);
    display(head);

    delAtBeg(head);
    display(head);

    delAtEnd(head);
    display(head);

    delAtPos(head,3);
    display(head);

    return 0;
}