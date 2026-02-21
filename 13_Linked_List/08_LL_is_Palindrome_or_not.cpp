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

void insertion(Node* &head, int data){
    Node* newNode=new Node(data);
    if(head==NULL){
        head=newNode;
    }
    else{
        newNode->next=head;
        head=newNode;
    }
}

Node* findMiddle(Node* &head){
    if(head==nullptr){
        cout<<"Linked List is empty!"<<endl;
        return NULL;
    }
    if(head->next==NULL){
        return head;
    }

    Node* slow=head;
    Node* fast=head->next;

    while(fast!=NULL){
        fast=fast->next;
        if(fast!=NULL){
            fast=fast->next;
            slow=slow->next;
        }
    }
    return slow;
}

Node* reverse(Node* &head){
    Node* prev=NULL;
    Node* curr= head;
    Node* Next=curr->next;

    while(curr!=NULL){
        Next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=Next;
    }
    return prev;
}

bool palindrome(Node* &head){
    if(head==NULL){
        cout<<"Linked List is empty!"<<endl;
        return true;
    }
    if(head->next==NULL){
        return true;
    }

    Node* middle= findMiddle(head);
    Node* reverseHead=reverse(middle->next);

    Node* temp1 = head;
    Node* temp2 = reverseHead;

    while(temp2!=NULL){
        if(temp1->data!=temp2->data){
            return false;
        }
        else{
            temp1=temp1->next;
            temp2=temp2->next;
        }
    }
    return true;
}

int main(){
    Node* head=NULL;
    insertion(head,10);
    insertion(head,20);
    insertion(head,30);
    insertion(head,40);
    insertion(head,40);
    insertion(head,30);
    insertion(head,20);
    insertion(head,10);

    bool isPalindrome = palindrome(head);

    if(isPalindrome){
        cout<<"Linked List is palindrome"<<endl;
    }
    else{
        cout<<"Linked List is Not Palindrome"<<endl;
    }

    return 0;
}