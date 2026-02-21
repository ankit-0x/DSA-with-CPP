#include <iostream>
#include <vector>
#include <stack>
using namespace std;

// Definition for a binary tree node.
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};



// Function to find common nodes in two BSTs
vector<int> findCommonNodes(TreeNode* root1, TreeNode* root2) {
    vector<int>ans;
    stack<TreeNode*>s1,s2;

    while(root1){
        s1.push(root1);
        root1=root1->left;
    }
    while(root2){
        s2.push(root2);
        root2=root2->left;
    }

    while(!s1.empty() && !s2.empty()){
        if(s1.top()->val == s2.top()->val){
            ans.push_back(s1.top()->val);
            root1= s1.top()->right;
            s1.pop();

            root2 = s2.top()->right;
            s2.pop();
        }
        else if(s1.top()->val > s2.top()->val){
            root2= s2.top()->right;
            s2.pop();
        }
        else if(s1.top()->val < s2.top()->val){
            root1= s1.top()->right;
            s1.pop();
        }
        while(root1){
            s1.push(root1);
            root1=root1->left;
        }
        while(root2){
            s2.push(root2);
            root2=root2->left;
        }
    }
    return ans;
}

// Helper function to create a BST
TreeNode* insert(TreeNode* root, int val) {
    if (root == nullptr) {
        return new TreeNode(val);
    }
    if (val < root->val) {
        root->left = insert(root->left, val);
    } else {
        root->right = insert(root->right, val);
    }
    return root;
}

// Main function to test the code
int main() {
    // Create the first BST
    TreeNode* root1 = nullptr;
    root1 = insert(root1, 5);
    root1 = insert(root1, 1);
    root1 = insert(root1, 10);
    root1 = insert(root1, 0);
    root1 = insert(root1, 4);
    root1 = insert(root1, 7);
    root1 = insert(root1, 9);

    // Create the second BST
    TreeNode* root2 = nullptr;
    root2 = insert(root2, 10);
    root2 = insert(root2, 7);
    root2 = insert(root2, 20);
    root2 = insert(root2, 4);
    root2 = insert(root2, 9);

    // Find common nodes
    vector<int> commonNodes = findCommonNodes(root1, root2);

    // Print common nodes
    cout << "Common nodes: ";
    for (int node : commonNodes) {
        cout << node << " ";
    }
    cout <<endl;

    return 0;
}