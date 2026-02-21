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

Node* merge(Node* &left,Node* &right){
    if(left==NULL){
        return right;
    }
    if(right==NULL){
        return left;
    }

    Node* ans = new Node(-1);
    Node* mptr = ans;

    while(left && right){
        if(left->data<=right->data){
            mptr->next=left;
            mptr=left;
            left=left->next;
        }
        else{
            mptr->next=right;
            mptr=right;
            right=right->next;
        }
    }

    if(left){
        mptr->next=left;
    }
    if(right){
        mptr->next=right;
    }

    return ans->next;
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
    insertion(head,tail,3);
    insertion(head,tail,5);
    insertion(head,tail,7);
    insertion(head,tail,9);
    insertion(head,tail,11);
    insertion(head,tail,13);
    cout<<"Linked List 1 : ";
    display(head);

    Node* head1=NULL;
    Node* tail1=NULL;
    insertion(head1,tail1,1);
    insertion(head1,tail1,2);
    insertion(head1,tail1,3);
    insertion(head1,tail1,4);
    insertion(head1,tail1,5);
    insertion(head1,tail1,6);
    insertion(head1,tail1,7);
    insertion(head1,tail1,8);
    cout<<"Linked List 2 : ";
    display(head1);

    Node* ans = merge(head,head1);
    cout<<"Merged Linked List : ";
    display(ans);
    
    return 0;
}
