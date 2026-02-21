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
    if(index<0 || preorder[index]< lower || preorder[index]>upper){
        return NULL;
    }

    Node* root = new Node(preorder[index--]);
    root->right = preOrderBST(preorder,root->data,upper,index);
    root->left = preOrderBST(preorder,lower,root->data,index);
    return root;
}

void inOrder(Node* root){
    if(!root) return;

    inOrder(root->left);
    cout<<root->data<<" ";
    inOrder(root->right);
}

int main(){
    vector<int>preorder={1,7,5,50,40,10};
    int index =preorder.size()-1;
    Node* root = preOrderBST(preorder,INT_MIN,INT_MAX,index);

    inOrder(root);
}