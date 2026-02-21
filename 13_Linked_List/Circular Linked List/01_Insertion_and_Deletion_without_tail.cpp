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

void insAtBeg(Node* &head,int data){
    Node* newNode=new Node(data);
    if(head==NULL){
        head=newNode;
        newNode->next=head;
    }
    else{
        Node* tail=head;
        while(tail->next!=head){
            tail=tail->next;
        }
        newNode->next=head;
        tail->next=newNode;
        head=newNode;
    }
}

void insAtEnd(Node* &head,int data){
   Node* newNode = new Node(data);
   if(head==NULL){
    head=newNode;
    newNode->next=head;
   } 
   else{
    Node* tail=head;
    while(tail->next!=head){
        tail=tail->next;
    }
    tail->next=newNode;
    newNode->next=head;
   }
}

void insAtPos(Node* &head,int data,int pos){
    Node* newNode= new Node(data);
   if (pos < 1) {
        cout << "Invalid position. Position should be >= 1." << endl;
        return;
    }


    if(pos==1){
        insAtBeg(head,data);
        return;
    }

    Node* temp=head;
    int i=1;
    while(i<pos-1 && temp->next!=head){
        temp=temp->next;
        i++;
    }

    if(temp->next==head){
        insAtEnd(head,data);
        return;
    }

    newNode->next=temp->next;
    temp->next=newNode;
}

void delAtBeg(Node* &head){
    if(head==NULL){
        cout<<"Linked List is empty!"<<endl;
    }
    else if(head->next==head){
        Node* temp=head;
        head=NULL;
        delete temp;
    }
    else{
        Node* tail= head;
        while(tail->next!=head){
            tail=tail->next;
        }
        Node* temp = head;
        head=head->next;
        tail->next=head;
        delete temp;
    }
}

void delAtEnd(Node* &head){
    if(head==NULL){
        cout<<"Linked List is empty!"<<endl;
    }
    else if(head->next==head){
        Node* temp=head;
        head=NULL;
        delete temp;
    }
    else{
        Node* tail= head;
        while(tail->next->next!=head){
            tail=tail->next;
        }

        Node* temp=tail->next;
        tail->next=head;
        delete temp;
         
    }
}

void delAtPos(Node* &head,int pos){
    if(head==NULL){
        cout<<"Linked List is empty!"<<endl;
        return;
    }

    if(pos<0){
        cout<<"Invalid Position!"<<endl;
        return;
    }

    if(pos==1 || pos==0){
        delAtBeg(head);
        return;
    }

    Node* curr=head;
    int i=1;
    while(i<pos-1 && curr->next!=head){
        curr=curr->next;
        i++;
    }

    if(curr->next==head){
        delAtEnd(head);
        return;
    }else{
         Node* temp= curr->next;
         curr->next=temp->next;
         delete temp;
    }

}

void display(Node* head){
     if(head == NULL){
        cout << "List is empty" << endl;
        return;
    }
    Node* temp=head;
    do{
        cout<<temp->data<<" ";
        temp=temp->next;
    }while(temp!=head);
    cout<<endl;
}

int main(){
    Node* head=NULL;
    insAtBeg(head,1);
    insAtBeg(head,2);
    insAtBeg(head,3);
    insAtBeg(head,4);
    insAtBeg(head,5);
    insAtBeg(head,6);
    display(head);

    insAtEnd(head,0);
    display(head);

    insAtPos(head,10,4);
    display(head);

     // Delete the first node
    delAtBeg(head);
    cout << "After deleting the first node: ";
    display(head);
     // Delete the last node
    delAtEnd(head);
    cout << "After deleting the last node: ";
    display(head);
     // Delete the given position node
    delAtPos(head,3);
    cout << "After deleting the position node: ";
    display(head);

    return 0;
}