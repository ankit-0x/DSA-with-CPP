#include <iostream>
#include <climits>
using namespace std;

// Definition of a Binary Tree Node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) : data(val), left(NULL), right(NULL) {}
};

class Info{
    public:
    bool BST;
    int sum;
    int min;
    int max;

    Info(){
        BST = 1;
        sum =0;
        min = INT_MAX;
        max = INT_MIN;
    }
};

// Function to find the largest BST Method 1
Info* largestBST(Node* root,int &maxSum){
    if(!root){
        return new Info();
    }

    Info* leftHead = largestBST(root->left,maxSum);
    Info* rightHead = largestBST(root->right,maxSum);

    if(leftHead->BST && rightHead->BST && leftHead->max < root->data && rightHead->min >root->data){
        Info* head = new Info();
        head->sum = root->data + leftHead->sum + rightHead->sum;
        head->min = min(root->data,leftHead->min);
        head->max = max(root->data,rightHead->max);
        maxSum = max(maxSum,head->sum);
        return head;
    }
    else{
        leftHead->BST = 0;
        return leftHead;
    }
}
// Driver program to test the functionality
int main() {
    // Create the binary tree
    Node* root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);
    root->left->left = new Node(12);
    root->left->right = new Node(19);
    root->right->left = new Node(20);
    root->right->right = new Node(40);
    root->right->left->left = new Node(15);
    root->right->left->right = new Node(25);

 

    int maxSum =0;
    largestBST(root,maxSum);

    // Print the size of the largest BST
    cout << "Size of the largest BST: " << maxSum << endl;

    return 0;
}