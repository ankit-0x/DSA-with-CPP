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
    if(!root){
        return new Node(val);
    }

    if(val< root->data){
        root->left = insert(root->left,val);
    }
    else{
        root->right = insert(root->right,val);
    }
    return root;
}

void kSmallestSum(Node* root,int &sum,int &k){
    if(!root) return;

    kSmallestSum(root->left,sum,k);
    k--;
    if(k>=0){
        sum+=root->data;
    }
    if(k<=0){
        return;
    }
    kSmallestSum(root->right,sum,k);
}

int main(){
    vector<int>arr = {20,8,22,4,12,14,10};
    Node* root= NULL;
    for(int i=0;i<arr.size();i++){
       root = insert(root,arr[i]);
    }

    int k;
    cout<<"Enter the value of k : ";
    cin>>k;

    int sum=0;
    kSmallestSum(root,sum,k);
    cout<<"Sum of k Smallest Elements  in BST is : "<< sum;
    return 0;
}