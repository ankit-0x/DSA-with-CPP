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

bool detectLoop(Node* head){
    if(head==NULL){
        cout<<"Linked List is empty!"<<endl;
        return false;
    }

    Node* slow=head;
    Node* fast=head;

    while(fast!=NULL){
        fast=fast->next;
        if(fast!=NULL){
            fast=fast->next;
            slow=slow->next;
        }

        if(slow==fast){
            return true;
        }
    }
    return false;
}

Node* removeLoop(Node* head){
    if(head==NULL){
        cout<<"Linked List is empty!"<<endl;
        return NULL;
    }

    Node* slow=head;
    Node* fast=head;
    bool loopexist=false;

    while(fast!=NULL){
        fast=fast->next;
        if(fast!=NULL){
            fast=fast->next;
            slow=slow->next;
        }

        if(slow==fast){
            slow=head;
            loopexist=true;
            break;
        }
    }

    if(!loopexist){
        cout<<"Loop not exist"<<endl;
        return NULL;
    }
    Node* prev= fast;
    while(slow!=fast){
        prev=fast;
        slow=slow->next;
        fast=fast->next;
    }
    prev->next=NULL;
    return slow;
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
    Node* head=new Node(10);
    Node* node2=new Node(20);
    Node* node3=new Node(30);
    Node* node4=new Node(40);
    Node* node5=new Node(50);
    Node* node6=new Node(60);
    Node* node7=new Node(70);
    Node* node8=new Node(80);
    Node* node9=new Node(90);
   
    head->next=node2;
    node2->next=node3;
    node3->next=node4;
    node4->next=node5;
    node5->next=node6;
    node6->next=node7;
    node7->next=node8;
    node8->next=node9;
    node9->next=node5;

    if(detectLoop(head)){
        cout<<"LOOP Present"<<endl;
    }
    else{
        cout<<"LOOP Absent"<<endl;
    }

    cout<<"Starting point of Loop is : "<< removeLoop(head)->data<<endl;
    display(head);
    return 0;
}