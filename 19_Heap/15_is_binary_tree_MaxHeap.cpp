#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node *left,*right;

    Node(int val):data(val),left(NULL),right(NULL){}
};

int count(Node* root){
    if(!root) return 0;
    return 1+count(root->left)+count(root->right);
}

bool CBT(Node* root,int index,int total_nodes){
    if(!root) return 1;
    if(index>=total_nodes)return 0;

    return CBT(root->left,2*index+1,total_nodes) && CBT(root->right,2*index+2,total_nodes);
}

bool MaxHeap(Node* root){
    if(root->left){
        if(root->data<root->left->data)
            return 0;

        if(!MaxHeap(root->left))
            return 0;
    }
    if(root->right){
        if(root->data<root->right->data)
            return 0;
        return MaxHeap(root->right);
    }
    return 1;
}

bool isHeap(Node* root){
    int num = count(root);
   
    if(!CBT(root,0,num)){
        return 0;
    }

    return MaxHeap(root);
}

int main(){
    Node* root = new Node(90);
    root->left = new Node(80);
    root->right = new Node(70);
    root->left->left = new Node(40);
    root->left->right = new Node(20);16
    root->right->right = new Node(60);

    if (isHeap(root)) {
        cout << "The binary tree is a heap." << endl;
    } else {
        cout << "The binary tree is NOT a heap." << endl;
    }


    return 0;
}