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
    Node* result= ans->next;
    delete ans;
    return result;
}

Node* findMid(Node* &head){
    if(head==NULL){
        return NULL;
    }

    Node* fast=head->next;
    Node* slow= head;

    while(fast && fast->next){
        fast=fast->next->next;
        slow=slow->next;
    }
    return slow;
}

Node* mergeSort(Node* &head){
    if(head==NULL || head->next==NULL){
        return head;
    }
    Node* mid  = findMid(head);
    Node* left = head;
    Node* right = mid->next;
    mid->next = NULL;

    left = mergeSort(left);
    right= mergeSort(right);

    Node* ans = merge(left,right);

    return ans;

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
    insertion(head,tail,21);
    insertion(head,tail,3);
    insertion(head,tail,15);
    insertion(head,tail,7);
    insertion(head,tail,59);
    insertion(head,tail,11);
    insertion(head,tail,3);
    cout<<"Linked List : ";
    display(head);

    Node* sorted = mergeSort(head);
    cout<<"Sorted Linked List : ";
    display(sorted);

    return 0;
}
