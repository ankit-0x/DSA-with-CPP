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

Node* binaryTree() {
    int x;
    cin >> x;
    if (x == -1) return nullptr;  // -1 represents NULL
    Node* temp = new Node(x);
    temp->left = binaryTree();
    temp->right = binaryTree();
    return temp;
}

int PathSum(Node* root,int &sum){
    if(!root) return 0;

    if(!root->left && !root->right){
        return root->data;
    }

    int left = PathSum(root->left,sum);
    int right = PathSum(root->right,sum);

    if(root->left && root->right){
        sum = max(sum, root->data+left+right);
        return root->data + max(left,right);
    }

    return root->data + (root->left ? left : right);
}

int maxPathSum(Node* root){
    int sum = INT_MIN;
    int val = PathSum(root,sum);

    if(root->left && root->right){
        return sum;
    }

    return max(sum,val);
}

int main(){
    cout<<"Enter the tree nodes: "<<endl;
    Node* root = binaryTree();

    int sum = maxPathSum(root);
    cout<<"Max Path Sum : "<<sum<<endl;
    return 0;
}