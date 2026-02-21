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

Node* buildTree(int postorder[],int inorder[],int start,int end,int index){
    if(start>end) return nullptr;
    Node *root = new Node(postorder[index]);
    int pos = find(inorder,postorder[index],start,end);

    root->right = buildTree(postorder,inorder,pos+1,end,index-1);
    root->left = buildTree(postorder,inorder,start,pos-1,index-(end-pos)-1);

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
    int postorder[] = {9, 15, 7, 20, 3};
    int inorder[] = {9, 3, 15, 20, 7};

    int n = sizeof(postorder)/sizeof(postorder[0]);

    // Build the tree
    Node* root = buildTree(postorder, inorder,0,n-1,n-1);

    // Print the inorder traversal of the constructed tree
    cout << "Preorder Traversal of Constructed Tree: ";
    traversal(root);
    cout << endl;

    return 0;
}