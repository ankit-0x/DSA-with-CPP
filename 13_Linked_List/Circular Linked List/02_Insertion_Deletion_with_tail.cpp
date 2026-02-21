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

void insAtBeg(Node* &head,Node* &tail,int data){
    Node* newNode= new Node(data);
    if(head==NULL){
        head=newNode;
        tail=newNode;
        tail->next=head;
        return;
    }

    newNode->next=head;
    tail->next=newNode;
    head=newNode;

}

void insAtEnd(Node* &head,Node* &tail,int data){
   Node* newNode= new Node(data);
    if(head==NULL){
        head=newNode;
        tail=newNode;
        tail->next=head;
        return;
    }
    tail->next=newNode;
    newNode->next=head; 
    tail=newNode;
}

void insAtPos(Node* &head,Node* &tail,int data,int pos){
    if(pos<1){
        cout<<"Invalid Position!"<<endl;
        return;
    }
    if(pos==1){
        insAtBeg(head,tail,data);
        return;
    }

    Node* curr=head;
    int i=1;
    while(i<pos-1 && curr->next!=head){
        curr=curr->next;
        i++;
    }

     if (i < pos - 1) {
        cout << "Invalid Position!" << endl;
        return;
    }

    if(curr->next==head){
        insAtEnd(head,tail,data);
        return;
    }

    Node* newNode=new Node(data);

    newNode->next=curr->next;
    curr->next=newNode;
}

void delAtBeg(Node* &head,Node* &tail){
    if(head==NULL){
        cout<<"Linked List is empty!"<<endl;
        return;
    }
    if(head->next==head){
        Node* temp=head;
        head=NULL;
        delete temp;
    }
    else{
        Node* temp=head;
        head=head->next;
        tail->next=head;
        temp->next=NULL;
        delete temp;
    }
}


void delAtEnd(Node* &head,Node* &tail){
   if(head==NULL){
        cout<<"Linked List is empty!"<<endl;
        return;
    }
    if(head->next==head){
        Node* temp=head;
        head=NULL;
        delete temp;
    }
    else{
        Node* temp=tail;
        Node* curr=head;
        while(curr->next!=tail){
            curr=curr->next;
        }

        tail=curr;
        tail->next=head;
        delete temp;
    } 
}

void delAtPos(Node* &head,Node* &tail,int pos){
    if(head==NULL){
        cout<<"Linked List is empty!"<<endl;
        return;
    }
    
    if(pos<1){
        cout<<"INVALID POSITION!"<<endl;
        return;
    }

    if(pos==1){
        delAtBeg(head,tail);
        return;
    }

    Node* curr=head;
    int i=1;
    while(i<pos-1 && curr->next!=head){
        curr=curr->next;
        i++;
    }
    if(i<pos-1){
        cout<<" Invalid Position!"<<endl;
        return;
    }

    if(curr->next==head){
        delAtEnd(head,tail);
        return;
    }

    Node* temp=curr->next;
    curr->next=temp->next;
    delete temp;
}

void display(Node* head){
    Node* temp=head;
    do{
        cout<<temp->data<<" ";
        temp=temp->next;
    }while(temp!=head);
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
    insAtBeg(head,tail,60);
    display(head);

    insAtEnd(head,tail,5);
    display(head);
    insAtEnd(head,tail,6);
    display(head);

    insAtPos(head,tail,100,8);
    display(head);

    delAtBeg(head,tail);
    display(head);

    delAtEnd(head,tail);
    display(head);

    delAtEnd(head,tail);
    display(head);

    delAtPos(head,tail,3);
    display(head);

    return 0;
}