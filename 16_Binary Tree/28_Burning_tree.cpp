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

int burn(Node* root,int &timer,int target){
    if(!root) return 0;

    if(root->data == target){
        return -1;
    }

    int left = burn(root->left,timer,target);
    int right =  burn(root->right,timer,target);

    if(left<0){
        timer = max(timer,abs(left)+right);
        return left-1;
    }

    if(right<0){
        timer = max(timer,left+abs(right));
        return right-1;
    }

    return 1+max(left,right);
}

void find(Node* root,int target,Node* &burnNode){
    if(!root) return;

    if(root->data==target){
        burnNode = root;
        return;
    }

    find(root->left,target,burnNode);
    find(root->right,target, burnNode);
}

int height(Node* root){
    if(!root) return 0;

    return 1+max(height(root->left),height(root->right));
}

int burnTree(Node* root,int target){
    int timer =0;
    burn(root,timer,target);

    Node* burnNode = NULL;
    find(root,target,burnNode);

    int high = height(burnNode)- 1;

    return max(timer,high);
}

int main() {
    cout << "Enter the tree (use -1 for NULL nodes):\n";
    Node* root = binaryTree();

    int target;
    cout << "Enter target node to burn: ";
    cin >> target;

    int timeToBurn = burnTree(root, target);
    cout << "Time required to burn the entire tree: " << timeToBurn << " seconds\n";

    return 0;
}