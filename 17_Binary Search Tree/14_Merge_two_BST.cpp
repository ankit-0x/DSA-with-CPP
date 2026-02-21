#include<iostream>
#include<vector>
using namespace std;

class Node{
    public:
    int data;
    Node *left,*right;

    Node(int val): data(val),left(NULL),right(NULL){}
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

void inOrder(Node* root,vector<int>&ans){
    if(!root) return;

    inOrder(root->left,ans);
    ans.push_back(root->data);
    inOrder(root->right,ans);
}

vector<int> merge(Node* root1,Node* root2){
    vector<int>ans1;
    vector<int>ans2;

    inOrder(root1,ans1);
    inOrder(root2,ans2);

    int i=0,j=0;
    vector<int>ans;
    while(i<ans1.size() && j<ans2.size()){
        if(ans1[i]< ans2[j]){
            ans.push_back(ans1[i++]);
        }
        else{
            ans.push_back(ans2[j++]);
        }
    }

    while(i<ans1.size()){
        ans.push_back(ans1[i++]);
    }
    while(j<ans2.size()){
        ans.push_back(ans2[j++]);
    }

    return ans;
}

int main(){
    Node* root1 = NULL;

    root1 = insert(root1,5);
    root1 = insert(root1,3);
    root1 = insert(root1,6);
    root1 = insert(root1,2);
    root1 = insert(root1,4);

    Node* root2 = NULL;

    root2 = insert(root2,2);
    root2 = insert(root2,3);
    root2 = insert(root2,1);
    root2 = insert(root2,7);
    root2 = insert(root2,6);

    vector<int>ans = merge(root1,root2);
    for(int it: ans){
        cout<<it<<" ";
    }
    return 0;
}