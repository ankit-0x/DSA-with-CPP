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

void find(Node* root,int low,int high,vector<int>&ans){
    if(!root) return;

    if(root->data >low && root->data >high){
         find(root->left,low,high,ans);
    }
    else if(root->data <low && root->data <high){
         find(root->right,low,high,ans);
    }
    else{
        find(root->left,low,high,ans);
        ans.push_back(root->data);
        find(root->right,low,high,ans);
    }
   
}

int main(){
    vector<int>arr = {50,18,70,10,30,65,80,28,40,20,45,35};
    Node* root = NULL;
    for(int i=0;i<arr.size();i++){
        root = insert(root,arr[i]);
    }

    vector<int>ans;
    find(root,30,50,ans);
    cout<<"Printing Elements in given range : "<<endl;
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    
    return 0;

}