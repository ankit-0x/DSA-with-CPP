#include<iostream>
#include<vector>
#include<climits>
using namespace std;

class Node{
    public:
    int data;
    Node *left,*right;

    Node(int val): data(val),left(NULL),right(NULL){};
};

Node* insert(Node* root,int val){
    if(!root){
        Node* temp = new Node(val);
        return temp;
    }

    if(val< root->data){
        root->left = insert(root->left,val);
    }
    else{
        root->right = insert(root->right,val);
    }
    return root;
}

void minDistance(Node* root,int &ans,int &prev){
    if(!root){
        return;
    }

    minDistance(root->left,ans,prev);
    if(prev!=INT_MIN){
        ans = min(ans,root->data - prev);
    }

    prev = root->data;

    minDistance(root->right,ans,prev);
}

int main(){
    int arr[]={20,30,70,50,100,150,10,40,90};
    int n = sizeof(arr)/sizeof(arr[0]);
    Node* root =NULL;
    for(int i=0;i<n;i++){
         root = insert(root,arr[i]);
    }

    int prev = INT_MIN;
    int ans = INT_MAX;

    minDistance(root,ans,prev);
    cout<<"Minimum Distance between two nodes : "<<ans;
}