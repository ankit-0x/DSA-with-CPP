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

Node* findLCA(Node* root,int n1,int n2){
    if(!root) return NULL;

    if(root->data >n1 && root->data >n2){
        return findLCA(root->left,n1,n2);
    }
    if(root->data <n1 && root->data <n2){
        return findLCA(root->right,n1,n2);
    }
    else
    return root;
}

int main(){
    vector<int>arr = {50,18,70,10,30,65,80,28,40,20,45,35};
    Node* root = NULL;
    for(int i=0;i<arr.size();i++){
        root = insert(root,arr[i]);
    }

    Node* LCA = findLCA(root,20,40);

    cout<<"Lowest Common Ancestor is : "<< LCA->data<<endl;
    return 0;

}