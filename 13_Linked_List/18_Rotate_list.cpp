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

int getLength(Node* head){
    int len=0;
    while(head){
        len++;
        head = head->next;
    }
    return len;
}

Node* rotateList(Node* head ,int k){
    if(!head) return 0;

    int len = getLength(head);
    int actualRotation = k%len;
    int lastNodePos = len-actualRotation-1;

    Node* lastNode = head;
    for(int i=0;i<lastNodePos;i++){
        lastNode = lastNode->next;
    }

    Node* newHead = lastNode->next;
    lastNode->next = NULL;

    Node* it = newHead;
    while(it->next){
        it = it->next;
    }
    it->next = head;
    return newHead;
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

    Node* newList = rotateList(head,3);
    display(newList);

    return 0;
}