#include<iostream>
#include<vector>
using namespace std;

class Node{
    public:
    int data;
    Node *left,*right;

    Node(int val): data(val),left(NULL),right(NULL){}
};

Node* BST(Node* root,int val){
    if(!root){
        return new Node(val);
    }

    if(val<=root->data)
        root->left = BST(root->left,val);
    else{
        root->right = BST(root->right,val);
    }
    return root;
}

void inOrder(Node* root,vector<int>&ans){
    if(!root) return;

    inOrder(root->left,ans);
    ans.push_back(root->data);
    inOrder(root->right,ans);
}

void postOrder(Node *root,int &index,vector<int>& ans){
    if(!root) return;

    postOrder(root->left,index,ans);
    postOrder(root->right,index,ans);
    root->1data = ans[index];
    index++;
}
void postOrderTraversal(Node *root){
    if(!root) return;

    postOrderTraversal(root->left);
    postOrderTraversal(root->right);
    cout<<root->data<<" ";
}

void convertToMaxHeap(Node* root){
    vector<int>ans;
    inOrder(root,ans);
    cout<<"Inorder Traversal : ";
    for(auto i: ans){
        cout<<i<<" ";
    }
    cout<<endl;
    int index =0;
    postOrder(root,index,ans);

    cout<<"PostOrder Traversal after converting to Maxheap : ";
    postOrderTraversal(root);
    cout<<endl;
}

int main(){
    Node* root =NULL;
    root= BST(root,30);
    root= BST(root,20);
    root= BST(root,40);
    root= BST(root,25);
    root= BST(root,50);
    root= BST(root,35);

    convertToMaxHeap(root);
    return 0;

}