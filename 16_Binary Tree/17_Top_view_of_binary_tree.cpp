#include <iostream>
#include <queue>
#include <vector>
using namespace std;

// Node structure
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

// Function to build the binary tree
Node* binaryTree() {
    int x;
    cin >> x;

    if (x == -1) return nullptr; // -1 represents NULL
    Node* temp = new Node(x);

    cout << "Enter left child of " << x << " : ";
    temp->left = binaryTree();

    cout << "Enter right child of " << x << " : ";
    temp->right = binaryTree();

    return temp;
}

void find(Node* root,int pos,int& l,int& r){
    if(!root) return;

    l=min(l,pos);
    r=max(r,pos);

    find(root->left,pos-1,l,r);
    find(root->right,pos+1,l,r);
}

// Using Queue
vector<int> TopView(Node* root){
  int l=0,r=0;
  find(root,0,l,r);

  vector<int>ans(r-l+1);
  vector<int>filled(r-l+1,0);

  queue<Node*>q;
  queue<int>index;
  q.push(root);
  index.push(-1*l);

  while(!q.empty()){
    Node* temp = q.front();
    q.pop();
    int pos = index.front();
    index.pop();

    if(!filled[pos]){
        filled[pos]=1;
        ans[pos]=temp->data;
    }
    if(temp->left){
        q.push(temp->left);
        index.push(pos-1);
    }
    if(temp->right){
        q.push(temp->right);
        index.push(pos+1);
    }
  }
  return ans;
}

//Using Recursion

void Tview(Node* root,int pos,vector<int>&ans,vector<int>&level,int currLevel){
    if(!root) return;
    if(level[pos]>currLevel){
        ans[pos] = root->data;
        level[pos]=currLevel;
    }
    Tview(root->left,pos-1,ans,level,currLevel+1);
    Tview(root->right,pos+1,ans,level,currLevel+1);
}

vector<int> TopViewRE(Node *root){
    int l=0,r=0;
    find(root,0,l,r);
  
    vector<int>ans(r-l+1);
    vector<int>level(r-l+1,INT_MAX);
    
    Tview(root,-1*l,ans,level,0);

    return ans;
}

int main() {
    cout << "Enter the tree:\n";
    cout << "Enter the root node : ";
    Node* root = binaryTree();

    vector<int>ans = TopView(root);
    cout<<"Top View : ";
    for(auto it: ans){
        cout<<it<<" ";
    }
    
    vector<int>result = TopViewRE(root);
    cout<<"\nTop View RE : ";
    for(auto it: result){
        cout<<it<<" ";
    }
    

    return 0;
}