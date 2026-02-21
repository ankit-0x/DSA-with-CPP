#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node *left,*right;

    Node(int data){
        this->data = data;
        left = right = NULL;
    }
};

Node* BinaryTree(){
    int x;
    cin>>x;
    if(x==-1) return NULL;

    Node* temp = new Node(x);

    cout<<"Enter the left child of "<<x<<" : ";
    temp->left = BinaryTree();

    cout<<"Enter the right child of "<<x<<" : ";
    temp->right = BinaryTree();

    return temp;
}

void preOrder(Node *root){
    if(root==NULL) return;

    cout<<root->data<<" ";
    preOrder(root->left);
    preOrder(root->right);
}
void countLeaf(Node *root,int &count){
    if(root==NULL) return;

    if(!root->left && !root->right){
        count++;
        return;
    }
    countLeaf(root->left,count);
    countLeaf(root->right,count);
}

int getLeaf(Node* root){
    if(root == NULL) return 0;

    if(!root->left && !root->right){
        return 1;
    }
    return(getLeaf(root->left)+getLeaf(root->right));
}

int main(){
    cout<<"Enter the root Node: ";
    Node* root = BinaryTree();

    cout<<"Pre Order Traversal : ";
    preOrder(root);

    int count =0;
    countLeaf(root,count);
    cout<<"\nTotal Leaves are  : "<<count;

    cout<<"\nTotal Leaves  of tree is : "<<getLeaf(root);
    
    return 0;
}
