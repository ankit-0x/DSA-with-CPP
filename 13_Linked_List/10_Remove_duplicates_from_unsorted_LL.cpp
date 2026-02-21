#include<iostream>
#include<unordered_set>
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
    }
    else{
        tail->next=newNode;
        tail=newNode;
    }
}

void removeDuplicates(Node* &head){
    if(head==NULL){
        cout<<"Linked List is empty!"<<endl;
        return;
    }
    if(head->next==NULL){
        return;
    }
    unordered_set<int>seen;
    Node* curr=head;
    Node* prev=NULL;
    while(curr!=NULL){
        if(seen.find(curr->data)!=seen.end()){
            prev->next=curr->next;
            delete curr;
            curr=prev->next;
        }
        else{
            seen.insert(curr->data);
            prev=curr;
            curr=curr->next;
        }
    }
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
    Node* head=NULL;
    Node* tail=NULL;
    insertion(head,tail,4);
    insertion(head,tail,2);
    insertion(head,tail,1);
    insertion(head,tail,4);
    insertion(head,tail,5);
    insertion(head,tail,2);
    insertion(head,tail,1);
    insertion(head,tail,7);
    display(head);
   
    removeDuplicates(head);
    display(head);
    return 0;
}