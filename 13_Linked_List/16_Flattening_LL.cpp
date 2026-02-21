#include<iostream>
using namespace std;

class Node {
public:
    int data;
    Node *next, *bottom;

    Node(int newdata) {
        data = newdata;
        next = nullptr;
        bottom = NULL;
    }
};

Node* merge(Node* a,Node* b){
    if(a==NULL) return b;
    if(b==NULL) return a;

    Node* ans =0;
    if(a->data < b->data){
        ans = a;
        a->bottom = merge(a->bottom,b);
    }
    else{
        ans=b;
        b->bottom= merge(a,b->bottom);
    }
    return ans;
}

Node* flattening(Node* root){
    if(!root){
        return NULL;
    }
    Node* flatten = merge(root,flattening(root->next));
    return flatten;
}

void printList(Node* head) {
    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->bottom;
    }
    cout << endl;
}

int main() {

    // Create a hard-coded linked list:
    //   5 -> 10 -> 19 -> 28
    //   |    |     |
    //   V    V     V
    //   7    20    22
    //   |          |
    //   V          V
    //   8          50
    //   |
    //   V
    //   30

    Node* head = new Node(5);
    head->bottom = new Node(7);
    head->bottom->bottom = new Node(8);
    head->bottom->bottom->bottom = new Node(30);

    head->next = new Node(10);
    head->next->bottom = new Node(20);

    head->next->next = new Node(19);
    head->next->next->bottom = new Node(22);
    head->next->next->bottom->bottom = new Node(50);

    head->next->next->next = new Node(28);

    Node* ans = flattening(head);
    printList(ans);
    return 0;
}