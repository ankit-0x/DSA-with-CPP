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

//Approach #1
void sort(Node* &head){
    if(head==NULL){
        cout<<"Linked List is empty"<<endl;
        return;
    }
    if(head->next==NULL){
        return;
    }

    int zero=0;
    int one=0;
    int two=0;

    Node* temp=head;
    while(temp){
        if(temp->data==0){
            zero++;
        }
        else if(temp->data==1){
            one++;
        }
        else if(temp->data==2){
            two++;
        }

        temp=temp->next;
    }

    temp=head;
    while(zero--){
        temp->data=0;
        temp=temp->next;
    }
    while(one--){
        temp->data=1;
        temp=temp->next;
    }
    while(two--){
        temp->data=2;
        temp=temp->next;
    }
}

//Approach #2
Node* sort2(Node* &head){
    if(head==NULL){
        cout<<"Linked List is empty!"<<endl;
        return NULL;
    }
    if(head->next==NULL){
        return head;
    }

    Node* zeroHead=new Node(-1);
    Node* zeroTail=zeroHead;

    Node* oneHead=new Node(-1);
    Node* oneTail=oneHead;
   
    Node* twoHead=new Node(-1);
    Node* twoTail=twoHead;

    Node* curr=head;
    while(curr!=NULL){
        if(curr->data==0){
            Node* temp=curr;
            curr=curr->next;
            temp->next=NULL;

            zeroTail->next=temp;
            zeroTail=temp;

        }
        else if(curr->data==1){
            Node* temp=curr;
            curr=curr->next;
            temp->next=NULL;

            oneTail->next=temp;
            oneTail=temp;

        }
        else if(curr->data==2){
            Node* temp=curr;
            curr=curr->next;
            temp->next=NULL;

            twoTail->next=temp;
            twoTail=temp;

        }
    }

    Node* temp=oneHead;
    oneHead=oneHead->next;
    temp->next=NULL;
    delete temp;

    temp=twoHead;
    twoHead=twoHead->next;
    temp->next=NULL;
    delete temp;

    if(oneHead!=NULL){
        zeroTail->next=oneHead;
        if(twoHead!=NULL){
            oneTail->next=twoHead;
        }
    }
    else{
        zeroTail->next=twoHead;
    }

    temp=zeroHead;
    zeroHead=zeroHead->next;
    temp->next=NULL;
    delete temp;

    return zeroHead;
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
    insertion(head,tail,2);
    insertion(head,tail,1);
    insertion(head,tail,1);
    insertion(head,tail,0);
    insertion(head,tail,0);
    insertion(head,tail,2);
    insertion(head,tail,1);
    display(head);
   
    // sort(head);
    // display(head); 

    head=sort2(head);
    display(head);
    return 0;
}