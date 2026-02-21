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

// Function to flatten the tree into a linked list using Morris Traversal
void flatten(Node* root) {
 while(root){
    if(!root->left){
        root = root->right;
    }
    else{
        Node* curr = root->left;
        while(curr->right){
            curr = curr->right;
        }

        curr->right = root->right;
        root->right = root->left;
        root->left = NULL;
        root = root->right;
    }
 }
}

// Function to print the flattened linked list
void printLinkedList(Node* root) {
    while (root) {
        cout << root->data << " -> ";
        root = root->right;
    }
    cout << "NULL\n";
}

// Function to build a binary tree (User Input)
Node* binaryTree() {
    int x;
    cin >> x;
    if (x == -1) return nullptr;  // -1 represents NULL
    Node* temp = new Node(x);
    temp->left = binaryTree();
    temp->right = binaryTree();
    return temp;
}

int main() {
    cout << "Enter the tree (use -1 for NULL nodes):\n";
    Node* root = binaryTree();

    flatten(root);
    
    cout << "Flattened Linked List: ";
    printLinkedList(root);

    return 0;
}
