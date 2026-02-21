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

class Box{
    public:
    bool BST;
    int size;
    int min;
    int max;

    Box(int val){
        BST=1;
        size =1;
        min = val;
        max = val;
    }
};


// Function to find the largest BST Method 1
Box* findLargestBST(Node* root,int &totalSize) {
    if(!root->left && !root->right){
        totalSize = max(totalSize,1);
        return new Box(root->data);
    }
    else if(!root->left && root->right){
        Box* head = findLargestBST(root->right,totalSize);
        if(head->BST && head->min > root->data){
            head->size++;
            head->min = root->data;
            totalSize = max(totalSize,head->size);
            return head;
        }
        else{
            head->BST =0;
            return head;
        }
    }
    else if(root->left && !root->right){
        Box* head = findLargestBST(root->left,totalSize);
        if(head->BST && head->max < root->data){
            head->size++;
            head->max = root->data;
            totalSize = max(totalSize,head->size);
            return head;
        }
        else{
            head->BST =0;
            return head;
        }
    }
    else{
        Box* leftHead = findLargestBST(root->left,totalSize); 
        Box* rightHead = findLargestBST(root->right,totalSize); 
        
        if(leftHead->BST && rightHead->BST && leftHead->max < root->data && rightHead->min >root->data){
            Box* head = new Box(root->data);
            head->size+= leftHead->size + rightHead->size;
            head->min = leftHead->min;
            head->max = rightHead->max;
            totalSize = max(totalSize,head->size);
            return head;
        }
        else{
            leftHead->BST = 0;
            return leftHead;
        }
    }
}

class Info{
    public:
    bool BST;
    int size;
    int min;
    int max;

    Info(){
        BST = 1;
        size =0;
        min = INT_MAX;
        max = INT_MIN;
    }
};

// Function to find the largest BST Method 1
Info* largestBST(Node* root,int &totalSize){
    if(!root){
        return new Info();
    }

    Info* leftHead = largestBST(root->left,totalSize);
    Info* rightHead = largestBST(root->right,totalSize);

    if(leftHead->BST && rightHead->BST && leftHead->max < root->data && rightHead->min >root->data){
        Info* head = new Info();
        head->size = 1 + leftHead->size + rightHead->size;
        head->min = min(root->data,leftHead->min);
        head->max = max(root->data,rightHead->max);
        totalSize = max(totalSize,head->size);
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

    // Find the largest BST
    int totalSize1 =0;
    findLargestBST(root,totalSize1);

    // Print the size of the largest BST
    cout << "Size of the largest BST: " << totalSize1 << endl;

    int totalSize2 =0;
    largestBST(root,totalSize2);

    // Print the size of the largest BST
    cout << "Size of the largest BST: " << totalSize2 << endl;

    return 0;
}