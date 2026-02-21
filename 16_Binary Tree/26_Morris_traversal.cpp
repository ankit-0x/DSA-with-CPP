#include <iostream>
#include <vector>
#include <algorithm>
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

vector<int> inorderTraversal(Node* root){
    vector<int>ans;
    Node* current = root;

    while(current){
        if(!current->left){
            ans.push_back(current->data);
            current= current->right;
        }
        else{
            Node* predecessor = current->left;
            while(predecessor->right && predecessor->right!=current){
                predecessor = predecessor->right;
            }

            if(!predecessor->right){
                predecessor->right = current;
                current = current->left;
            }
            else{
                predecessor->right = NULL;
                ans.push_back(current->data);
                current = current->right;
            }
        }
    }
    return ans;
}

vector<int> preorderTraversal(Node* root){
    vector<int>ans;
    Node* current = root;

    while(current){
        if(!current->left){
            ans.push_back(current->data);
            current= current->right;
        }
        else{
            Node* predecessor = current->left;
            while(predecessor->right && predecessor->right!=current){
                predecessor = predecessor->right;
            }

            if(!predecessor->right){
                ans.push_back(current->data);
                predecessor->right = current;
                current = current->left;
            }
            else{
                predecessor->right = NULL;
                current = current->right;
            }
        }
    }
    return ans;
}

vector<int> postorderTraversal(Node* root){
    vector<int>ans;
    Node* current = root;

    while(current){
        if(!current->right){
            ans.push_back(current->data);
            current= current->left;
        }
        else{
            Node* predecessor = current->right;
            while(predecessor->left && predecessor->left!=current){
                predecessor = predecessor->left;
            }

            if(!predecessor->left){
                ans.push_back(current->data);
                predecessor->left = current;
                current = current->right;
            }
            else{
                predecessor->left = NULL;
                current = current->left;
            }
        }
    }
    reverse(ans.begin(),ans.end());
    return ans;
}

int main() {
    cout << "Enter the tree:\n";
    cout << "Enter the root node : ";
    Node* root = binaryTree();

    vector<int>inOrderAns = inorderTraversal(root);
    cout<<"Inorder Morris Traversal : ";
    for(auto it: inOrderAns){
        cout<<it<<" ";
    }
    vector<int>preOrderAns = preorderTraversal(root);
    cout<<"\nPre order Morris Traversal : ";
    for(auto it: preOrderAns){
        cout<<it<<" ";
    }
    vector<int>postOrderAns = postorderTraversal(root);
    cout<<"\nPost order Morris Traversal : ";
    for(auto it: postOrderAns){
        cout<<it<<" ";
    }
   return 0;
}