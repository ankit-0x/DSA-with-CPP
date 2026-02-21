#include <iostream>
#include <vector>
#include <stack>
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

// Function to perform spiral level order traversal
vector<int> spiralLevelOrder(Node* root) {
    stack<Node*>s1; // Right to Left
    stack<Node*>s2; // Left to Right
    s1.push(root);

    vector<int>ans;

    while(!s1.empty() || !s2.empty()){
        if(!s1.empty()){
            //Right to Left
            while(!s1.empty()){
                Node* temp = s1.top();
                s1.pop();

                ans.push_back(temp->data);

                if(temp->right) s2.push(temp->right);
                if(temp->left) s2.push(temp->left);
            }
        }
        else{ //Left to Right
            while(!s2.empty()){
                Node* temp = s2.top();
                s2.pop();

                ans.push_back(temp->data);

                if(temp->left) s1.push(temp->left);
                if(temp->right) s1.push(temp->right);
            }
        }
    }
    return ans;
}

int main() {
    cout << "Enter the tree:\n";
    cout << "Enter the root node : ";
    Node* root = binaryTree();

    cout << "\nSpiral Level Order Traversal: ";
    vector<int>ans = spiralLevelOrder(root);

    for(auto it: ans){
        cout<<it<<" ";
    }

    return 0;
}