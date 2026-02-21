#include <iostream>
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

void find(Node* root,int pos,int &l){
    if(!root) return;

    l=max(l,pos);
    find(root->left,pos+1,l);
    find(root->right,pos,l);
}

void findDig(Node* root,int pos,vector<vector<int>> &ans){
    if(!root) return;

    ans[pos].push_back(root->data);

    findDig(root->left,pos+1,ans);
    findDig(root->right,pos,ans);
}

vector<int> diagonalTraversal(Node* root){
    int l=0;
    find(root,0,l);

    vector<vector<int>> ans(l+1);
    findDig(root,0,ans);

    vector<int>temp;
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            temp.push_back(ans[i][j]);
        }
    }
    return temp;
}

int main() {
    cout << "Enter the tree:\n";
    cout << "Enter the root node : ";
    Node* root = binaryTree();

    vector<int>ans = diagonalTraversal(root);
    cout<<"Diagonal Traversal : ";
    for(auto it: ans){
        cout<<it<<" ";
    }

   return 0;
}