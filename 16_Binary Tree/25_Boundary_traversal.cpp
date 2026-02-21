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

void LeftSub(Node* root,vector<int>&ans){
    if(!root || (!root->left && !root->right))
    return;

    ans.push_back(root->data);
    if(root->left)
        LeftSub(root->left,ans);
    else
        LeftSub(root->right,ans);
}

void LeafNode(Node *root,vector<int>&ans){
    if(!root) return;

    if(!root->left && !root->right){
        ans.push_back(root->data);
    }

    LeafNode(root->left,ans);
    LeafNode(root->right,ans);
}

void RightSub(Node* root,vector<int>&ans){
    if(!root || (!root->left && !root->right)) 
        return;

    if(root->right)
        RightSub(root->right,ans);
    else
        RightSub(root->left,ans);

    ans.push_back(root->data);
}

vector<int> boundaryTraversal(Node* root){
    vector<int>ans;

    ans.push_back(root->data);

    LeftSub(root->left,ans);

    if(root->left || root->right){
        LeafNode(root,ans);
    }

    RightSub(root->right,ans);

    return ans;
}

int main() {
    cout << "Enter the tree:\n";
    cout << "Enter the root node : ";
    Node* root = binaryTree();

    vector<int>ans = boundaryTraversal(root);
    cout<<"Boundary Traversal : ";
    for(auto it: ans){
        cout<<it<<" ";
    }
   return 0;
}