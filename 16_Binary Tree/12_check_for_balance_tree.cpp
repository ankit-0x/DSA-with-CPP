#include <iostream>
#include <algorithm> // For std::max and std::abs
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

// Helper function to check if the tree is balanced and return its height
int checkBalanced(Node* root, bool& valid) {
    if(!root) return 0;

    int l = checkBalanced(root->left,valid);

    if(!valid) return 0;

    int r = checkBalanced(root->right,valid);

    if(abs(l-r)>1){
        valid = 0;
    }

    return 1+max(l,r);
}

// Wrapper function to check if the tree is balanced
bool isBalanced(Node* root) {
   bool valid=1;
   checkBalanced(root,valid);
   return valid;
}

int main() {
    cout << "Enter the tree:\n";
    cout << "Enter the root node : ";
    Node* root = binaryTree();

    if (isBalanced(root)) {
        cout << "\nThe tree is balanced.\n";
    } else {
        cout << "\nThe tree is not balanced.\n";
    }

    return 0;
}