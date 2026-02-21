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

void insertion(Node* &head,Node* &tail,int data){
    Node* newNode=new Node(data);
    if(head==NULL){
        head=newNode;
        tail=newNode;
        tail->next=head;
        
    }
    else{
        newNode->next=head;
        tail->next=newNode;
        head=newNode;
    }
}

bool isCircular(Node* head) {
    if (head == nullptr) {
        return false; // An empty list is not circular
    }

    Node* slow = head; // Slow pointer
    Node* fast = head; // Fast pointer

    while (fast != nullptr && fast->next != nullptr) {
        slow = slow->next;          // Move slow pointer by 1 step
        fast = fast->next->next;    // Move fast pointer by 2 steps

        if (slow == fast) {
            return true; // If they meet, the list is circular
        }
    }

    return false; // If fast reaches the end, the list is not circular
}

bool check(Node* head){
    if(head==NULL){
        return false;
    }

    Node* temp=head->next;
    while(temp!=NULL && temp!=head){
        temp =temp->next;
    }
    return (temp==head);
}

int main(){
    Node* head=NULL;
    Node* tail=NULL;

    insertion(head,tail,10);
    insertion(head,tail,20);
    insertion(head,tail,30);
    insertion(head,tail,40);
    insertion(head,tail,50);
    insertion(head,tail,60);
    insertion(head,tail,70);
    insertion(head,tail,80);


    if(check(head)){
        cout<<"Linked List is Circular"<<endl;
    }
    else{
        cout<<"Linked List is not Circular"<<endl;
    }
    if(isCircular(head)){
        cout<<"Linked List is Circular"<<endl;
    }
    else{
        cout<<"Linked List is not Circular"<<endl;
    }

    return 0;

}