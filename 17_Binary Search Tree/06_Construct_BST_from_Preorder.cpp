#include<iostream>
#include<vector>
using namespace std;

class Node{
    public:
    int data;
    Node *left,*right;

    Node(int val): data(val),left(NULL),right(NULL){}
};

Node* preOrderBST(vector<int>&preorder,int lower,int upper,int &index){
    if(index==preorder.size() || preorder[index]< lower || preorder[index]>upper){
        return NULL;
    }

    Node* root = new Node(preorder[index++]);
    root->left = preOrderBST(preorder,lower,root->data,index);
    root->right = preOrderBST(preorder,root->data,upper,index);
    return root;
}

void inOrder(Node* root){
    if(!root) return;

    inOrder(root->left);
    cout<<root->data<<" ";
    inOrder(root->right);
}

int main(){
    vector<int>preorder={8,5,1,7,10,12};
    int index =0;
    Node* root = preOrderBST(preorder,INT_MIN,INT_MAX,index);

    inOrder(root);
}