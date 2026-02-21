#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node *left,*right;

    Node(int val):data(val),left(NULL),right(NULL){};
};

int find(int inorder[],int target,int s,int e){
    for(int i=s;i<=e;i++){
        if(inorder[i]==target) return i;
    }
    return -1;
}

Node* buildTree(int preorder[],int inorder[],int start,int end,int index){
    if(start>end) return nullptr;
    Node *root = new Node(preorder[index]);
    int pos = find(inorder,preorder[index],start,end);

    root->left = buildTree(preorder,inorder,start,pos-1,index+1);
    root->right = buildTree(preorder,inorder,pos+1,end,index+(pos-index)+1);

    return root;
}
void traversal(Node* root){
    if(!root) return;

    cout<<root->data<<" ";
    traversal(root->left);
    traversal(root->right);
}

int main() {
    // Example input
    int preorder[] = {3, 9, 20, 15, 7};
    int inorder[] = {9, 3, 15, 20, 7};

    int n = sizeof(preorder)/sizeof(preorder[0]);

    // Build the tree
    Node* root = buildTree(preorder, inorder,0,n-1,0);

    // Print the inorder traversal of the constructed tree
    cout << "Preorder Traversal of Constructed Tree: ";
    traversal(root);
    cout << endl;

    return 0;
}