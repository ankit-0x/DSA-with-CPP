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
    }
    else{
        tail->next=newNode;
        tail=newNode;
    }
}

void searchFromEnd(Node* &head,int &pos,int &ans){
    if(head==NULL) return;
    searchFromEnd(head->next,pos,ans);

    if(pos==0){
        ans= head->data;
    }
    pos--;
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
    insertion(head,tail,1);
    insertion(head,tail,2);
    insertion(head,tail,3);
    insertion(head,tail,4);
    insertion(head,tail,5);
    insertion(head,tail,6);
    insertion(head,tail,7);
    display(head);

    int pos=4;
    int ans=-1;
    searchFromEnd(head,pos,ans);
    cout<<"Kth Node is : "<<ans<<endl;

    return 0;
}