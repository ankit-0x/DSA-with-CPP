#include<iostream>
#include<vector>
using namespace std;

class Node{
    public:
    int data;
    Node *left,*right;

    Node(int val):data(val),left(NULL),right(NULL){}

};

Node* insert(Node* root,int val){
    if(!root) return new Node(val);

    if(val< root->data)
    root->left = insert(root->left,val);

    else
    root->right = insert(root->right,val);

    return root;
}

bool checkDeadEnd(Node* root,int lower,int upper){
    if(!root) return 0;
    if(!root->left && !root->right){
        if(root->data-lower == 1 && upper- root->data == 1){
            return 1;
        }
        else{
            return 0;
        }
    }

    return checkDeadEnd(root->left,lower,root->data) || checkDeadEnd(root->right,root->data,upper);
}

int main(){
    vector<int>arr = {20,15,22,10,18,21,26};
    Node* root = NULL;
    for(int i=0;i<arr.size();i++){
        root = insert(root,arr[i]);
    }
    bool ans = checkDeadEnd(root,0,INT_MAX);
    if(ans){
        cout<<"BST has DEAD END"<<endl;
    }
    else{
        cout<<"BST Not Contain any DEAD END"<<endl;
    }
    return 0;
}