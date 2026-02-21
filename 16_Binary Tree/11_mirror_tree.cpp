#include <iostream>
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

// Function to create the mirror of a binary tree
void mirrorTree(Node* root) {
    if (!root) return; // Base case: if the tree is empty

    // Swap the left and right children
    Node* temp = root->left;
    root->left = root->right;
    root->right = temp;

    // Recursively mirror the left and right subtrees
    mirrorTree(root->left);
    mirrorTree(root->right);

    
}

// Function to perform in-order traversal (for testing)
void preOrder(Node* root) {
    if (!root) return;
    cout << root->data << " ";
    preOrder(root->left);
    preOrder(root->right);
}

int main() {
    cout << "Enter the tree:\n";
    cout << "Enter the root node : ";
    Node* root = binaryTree();

    cout << "\nPRE-order traversal of the original tree: ";
    preOrder(root);
    cout << endl;

    // Create the mirror tree
   mirrorTree(root);

    cout << "PRE-order traversal of the mirror tree: ";
    preOrder(root);
    cout << endl;

    return 0;
}