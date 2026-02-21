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

void modifiedLL(Node* &head,int m,int n){
    if(!head) return;
    Node* it = head;
    for(int i=0;i<m-1;i++){
        if(!it) return;
        it = it->next;
    }
    if(!it) return;
    Node* mthNode = it;
    it = mthNode->next;
    for(int i=0;i<n;i++){
        if(!it) return;
        Node* temp = it->next;
        delete it;
        it =temp;
    }
    mthNode->next = it;
    modifiedLL(it,m,n);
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
    insertion(head,tail,9);
    insertion(head,tail,1);
    insertion(head,tail,3);
    insertion(head,tail,5);
    insertion(head,tail,9);
    insertion(head,tail,4);
    insertion(head,tail,10);
    insertion(head,tail,1);
    display(head);

    modifiedLL(head,3,2);
    display(head);

    return 0;
}
