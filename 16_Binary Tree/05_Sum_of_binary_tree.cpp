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
void totalSum(Node *root,int &sum){
    if(root==NULL) return;

    sum+=root->data;
    totalSum(root->left,sum);
    totalSum(root->right,sum);
}

int getSum(Node* root){
    if(root == NULL) return 0;
    return(root->data+getSum(root->left)+getSum(root->right));
}

int main(){
    cout<<"Enter the root Node: ";
    Node* root = BinaryTree();

    cout<<"Pre Order Traversal : ";
    preOrder(root);

    int sum=0;
    totalSum(root,sum);
    cout<<"\nSum : "<<sum;

    cout<<"\nSum of tree is : "<<getSum(root);
    
    return 0;
}
