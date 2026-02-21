#include<iostream>
#include<vector>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(int data){
        this->data = data;
        this->next = NULL;
    }
};

void insertion(Node* &head,Node* &tail,int data){
    Node* newNode = new Node(data);
    if(head==NULL){
       head = newNode;
       tail = newNode; 
    }
    else{
        tail->next = newNode;
        tail = newNode;
    }
}

Node* merge(Node* &head){
    if(!head) return 0;
    Node* slow = head , *fast = head->next, *lastNode = 0;
    int sum = 0;

    while(fast){
        if(fast->data!=0){
            sum+=fast->data;
        }
        else{
            slow->data = sum;
            lastNode = slow;
            slow = slow->next;
            sum = 0;
        }
        fast = fast->next;
    }

    Node* temp =slow;
    lastNode->next = 0;

    while(temp){
        Node* curr = temp->next;
        delete temp;
        temp = curr;
    }
    return head;
}

void display(Node* head){
    Node* temp = head;
    while(temp){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
}

int main(){
    Node* head = NULL;
    Node* tail = NULL;

    insertion(head,tail,0);
    insertion(head,tail,3);
    insertion(head,tail,1);
    insertion(head,tail,0);
    insertion(head,tail,4);
    insertion(head,tail,5);
    insertion(head,tail,2);
    insertion(head,tail,0);
    display(head);

    Node* result = merge(head);
    display(head);


    return 0;
}