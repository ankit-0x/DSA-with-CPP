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
void totalNodes(Node *root,int &count){
    if(root==NULL) return;

    count++;
    totalNodes(root->left,count);
    totalNodes(root->right,count);
}

int getSize(Node* root){
    if(root == NULL) return 0;
    return(1+getSize(root->left)+getSize(root->right));
}

int main(){
    cout<<"Enter the root Node: ";
    Node* root = BinaryTree();

    cout<<"Pre Order Traversal : ";
    preOrder(root);

    int count =0;
    totalNodes(root,count);
    cout<<"\nSize : "<<count;

    cout<<"\nSize of tree is : "<<getSize(root);
    
    return 0;
}
