#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node *left,*right;

    Node(int val):data(val){
        left=right=NULL;
    }
};

Node* binaryTree(){
    int x;
    cin>>x;

    if(x == -1) return NULL;
    Node* temp = new Node(x);
    
    cout<<"Enter Left child of "<<x<<" : ";
    temp->left = binaryTree();

    cout<<"Enter Right child of "<<x<<" : ";
    temp->right = binaryTree();

    return temp;
}

void preOrder(Node *root){
    if(root == NULL) return;
    cout<<root->data<<" ";
    preOrder(root->left);
    preOrder(root->right);
}

int countNonLeaf(Node *root){
    if(root==NULL) return 0;
    if(!root->left && !root->right) return 0;
    return(1+countNonLeaf(root->left)+countNonLeaf(root->right));
}

int main(){
    cout<<"Enter the root node : ";
    Node *root = binaryTree();

    cout<<"\nPre Order Traversal : ";
    preOrder(root);

    cout<<"\nTotal Non leafs are : "<< countNonLeaf(root);
   
    return 0;
}
