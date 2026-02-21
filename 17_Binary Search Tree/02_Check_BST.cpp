#include<iostream>
#include<vector>
using namespace std;

class Node{
    public:
    int data;
    Node *left,*right;

    Node(int val) : data(val),left(NULL),right(NULL) {}
};

Node* insert(Node* root,int target){
    if(!root){
        Node* temp = new Node(target);
        return temp;
    }

    if(target<root->data){
        root->left = insert(root->left,target);
    }
    else{
        root->right = insert(root->right,target);
    }
    return root;
}

// Method 1
bool isBST(vector<int>&ans){
    for(int i=1;i<ans.size();i++){
        if(ans[i]<=ans[i-1]){
            return 0;
        }
    }
    return 1;
}

void inOrder(Node* root,vector<int>&ans){
    if(!root) return;

    inOrder(root->left,ans);
    ans.push_back(root->data);
    inOrder(root->right,ans);
}

//Method 2
bool checkBST(Node* root,int &prev){
    if(!root) return 1;

    if(!checkBST(root->left,prev)) return 0;
    if(root->data <= prev) return 0;
    prev = root->data;
    return checkBST(root->right,prev);
}

int main(){
    int arr[]={20,30,70,50,100,150,10,40,90};
    int n = sizeof(arr)/sizeof(arr[0]);
    Node* root =NULL;
    for(int i=0;i<n;i++){
         root = insert(root,arr[i]);
    }

    vector<int>ans;
    inOrder(root,ans);

    if(isBST(ans)){
        cout<<"True"<<endl;
    }
    else{
        cout<<"False"<<endl;
    }

    int prev = INT_MIN;
    if(checkBST(root,prev)){
        cout<<"BST"<<endl;
    }
    else{
        cout<<"NOt BSt"<<endl;
    }

    return 0;
}