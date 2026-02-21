#include <iostream>
using namespace std;

// Definition of a BST Node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) : data(val), left(NULL), right(NULL) {}
};

// Function to perform in-order traversal (for testing)
void inorderTraversal(Node* root) {
    if (!root) return;
    inorderTraversal(root->left);
    cout << root->data << " ";
    inorderTraversal(root->right);
}

// Function to fix two swapped nodes in the BST using Morris Traversal
void fixBST(Node* root) {
   Node* curr = NULL;
   Node* first = NULL;
   Node* second = NULL;
   Node* last = NULL;
   Node* present = NULL;

   while(root){
    if(!root->left){
        last = present;
        present = root;

        if(last && last->data > present->data){
            if(!first){
                first = last;
            }
            second = present;
        }

        root = root->right;
    }
    else{
        curr = root->left;
        while(curr->right && curr->right !=root){
            curr = curr->right;
        }
        if(!curr->right){
            curr->right = root;
            root = root->left;
        }
        else{
            curr->right = NULL;
            last = present;
            present = root;
            if(last && last->data > present->data){
                if(!first){
                    first = last;
                }
                second = present;
            }
            root = root->right;
        }
    }
   } 

   if(first && second){
        int num = first->data;
        first->data = second->data;
        second->data = num;
   }
}

// Driver program to test the functionality
int main() {
    // Create the BST with the given structure
    Node* root = new Node(10);
    root->left = new Node(4);
    root->right = new Node(15);
    root->left->left = new Node(2);
    root->left->right = new Node(12); // Swapped node
    root->right->left = new Node(7);  // Swapped node
    root->right->right = new Node(18);
    root->left->right->left = new Node(6);
    root->left->right->right = new Node(9);

    // Print the in-order traversal of the BST before fixing
    cout << "In-order traversal before fixing: ";
    inorderTraversal(root);
    cout << endl;

    // Fix the BST
    fixBST(root);

    // Print the in-order traversal of the BST after fixing
    cout << "In-order traversal after fixing: ";
    inorderTraversal(root);
    cout << endl;

    return 0;
}