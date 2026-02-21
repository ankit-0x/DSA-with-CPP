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

Node* findIntersectionNode(Node* &headA,Node* &headB){
    Node* a = headA;
    Node* b = headB;

    while(a->next && b->next){
        if(a==b){
            return a;
        }

        a = a->next;
        b = b->next;
    }

    if(a->next==NULL && b->next==NULL && a!=b) return NULL;

    int blen = 0;
    if(a->next == NULL){
        //B LL having larger lenth
        while(b->next){
            blen++;
            b = b->next;
        }
    }

    while(blen--){
        headB = headB->next;
    }

    int alen = 0;
    if(b->next == NULL){
        //A LL having larger lenth
        while(b->next){
            alen++;
            a = a->next;
        }
    }

    while(alen--){
        headA = headA->next;
    }

    while(headA!=headB){
        headA = headA->next;
        headB = headB->next;
    }

    return headA;
    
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
    Node* headA  = new Node(1);
    Node* first  = new Node(2);
    Node* second = new Node(3);
    Node* third  = new Node(4);
    Node* fourth = new Node(5);

    headA->next = first;
    first->next = second;
    second->next = third;
    third->next = fourth;

    Node* headB  = new Node(1);
    Node* one    = new Node(2);
    Node* two    = new Node(3);

    headB->next = one;
    one->next = two;
    two->next = second;

    cout<<"First LL : ";
    display(headA);

    cout<<"Second LL : ";
    display(headB);

    Node* ans = findIntersectionNode(headA,headB);
    cout<<"Intersion of Linked List is : "<<ans->data<<endl;

    return 0;
}
