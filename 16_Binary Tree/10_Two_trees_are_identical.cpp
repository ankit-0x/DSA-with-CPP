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

// Function to check if two trees are identical
bool areIdentical(Node* root1, Node* root2) {
    if(!root1 && !root2) return 1;
    if((!root1 && root2) || (root1 && !root2)) return 0;
    if(root1->data != root2->data) return 0;
    
    return areIdentical(root1->left,root2->left) && areIdentical(root1->right,root2->right);
}

int main() {
    cout << "Enter the first tree:\n";
    cout << "Enter the root node : ";
    Node* root1 = binaryTree();

    cout << "\nEnter the second tree:\n";
    cout << "Enter the root node : ";
    Node* root2 = binaryTree();

    if (areIdentical(root1, root2)) {
        cout << "\nThe two trees are identical.\n";
    } else {
        cout << "\nThe two trees are not identical.\n";
    }

    return 0;
}