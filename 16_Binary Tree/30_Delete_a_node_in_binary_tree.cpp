#include <iostream>
#include <queue>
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

Node* findDeepestNode(Node *root){
    if(!root) return NULL;

    Node* deepestNode = NULL;
    queue<Node*>q;
    q.push(root);

    while(!q.empty()){
        Node* current = q.front();
        q.pop();

        deepestNode = current;

        if(current->left) q.push(current->left);
        if(current->right) q.push(current->right);
    }
    return deepestNode;
}

void deleteNode(Node* root,int key){
    if(!root) return;

    Node* nodeToDelete = NULL;
    Node* parent = NULL;

    queue<Node*>q;
    q.push(root);

    while(!q.empty()){
        Node* current = q.front();
        q.pop();

        if(current->data == key){
            nodeToDelete = current;
        }

        if(current->left){
            parent = current;
            q.push(current->left);
        }
        if(current->right){
            parent = current;
            q.push(current->right);
        }
    }

    if(!nodeToDelete){
        cout<<"Node not found in the tree"<<endl;
        return;
    }

    Node* deepestNode = findDeepestNode(root);

    if(!deepestNode){
        cout<<"Tree is empty"<<endl;
    }

    nodeToDelete->data = deepestNode->data;

    if(parent){
        if(parent->left == deepestNode) parent->left = NULL;
        else if(parent->right == deepestNode) parent->right = NULL;
    }
    else{//if tree has only one node
        root = NULL;
    }

    delete deepestNode;
}

void inOrder(Node* root) {
    if (!root) return;
    inOrder(root->left);
    cout << root->data << " ";
    inOrder(root->right);
}

int main() {
    // Create a general binary tree
    cout<<"Enter the tree nodes : "<<endl;
    Node* root = binaryTree();

    int key;
    cout<<"Enter the node to be deleted : ";
    cin>>key;

    cout << "In-order traversal before deletion: ";
    inOrder(root); // Output: 4 2 5 1 6 3 7
    cout << endl;

    // Delete node with value 3
    deleteNode(root, key);

    cout << "In-order traversal after deletion: ";
    inOrder(root); // Output: 4 2 5 1 6 7
    cout << endl;

    return 0;
}