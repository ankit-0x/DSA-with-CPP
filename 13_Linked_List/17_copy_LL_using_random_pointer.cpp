#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
    Node* random;

    Node(int data){
        this->data=data;
        this->next=NULL;
        this->random=NULL;
    }
};

Node* copyLL(Node* head){
    if(!head) return 0;

    Node* it = head;
    while(it){
        Node* cloneNode = new Node(it->data);
        cloneNode->next = it->next;
        it->next = cloneNode;
        it = it->next->next;
    }

    it = head;
    while(it){
        Node* cloneNode = it->next;
        cloneNode->random = it->random ? it->random->next:NULL;
        it = it->next->next;
    }

    it=head;
    Node* cloneHead = it->next;

    while(it){
        Node* cloneNode = it->next;
        it->next=it->next->next;
        if(cloneNode->next){
            cloneNode->next = cloneNode->next->next;
        }
        it = it->next;
    }

    return cloneHead;
}

void display(Node* head){
    Node* temp=head;
    while(temp){
        cout<<"Node : "<<temp->data<<" ";
        if (temp->random)
            cout << " | Random: " << temp->random->data;
        else
            cout << " | Random: NULL";
        cout << endl;
        temp=temp->next;
    }
    cout<<endl;
}

int main(){
    Node* head = new Node(7);
    Node* first = new Node(13);
    Node* second = new Node(11);
    Node* third = new Node(10);
    Node* fourth = new Node(1);

    head->next = first;
    first->next = second;
    second->next = third;
    third->next = fourth;

    head->random = NULL;
    first->random = head;
    second->random = fourth;
    third->random = second;
    fourth->random = head;

    display(head);

    Node* clone = copyLL(head);
    display(clone);

    return 0;
}