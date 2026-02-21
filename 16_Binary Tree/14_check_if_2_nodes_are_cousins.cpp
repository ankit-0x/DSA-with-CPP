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

bool parent(Node* root,int a,int b){
    if(!root) return 0;
    if(root->left && root->right){
        if(root->left->data == a && root->right->data == b) return 1;
        if(root->left->data == b && root->right->data == a) return 1;
    }
    return parent(root->left,a,b) || parent(root->right,a,b);
}

bool isCousins(Node *root,int a,int b){
    queue<Node*>q;
    q.push(root);

    int l1=-1,l2=-1;
    int level =0;

    while(!q.empty()){
        int n = q.size();
        while(n--){
            Node* temp = q.front();
            q.pop();

            if(temp->data == a){
                l1=level;
            }
            if(temp->data == b){
                l2=level;
            }

            if(temp->left)
            q.push(temp->left);

            if(temp->right)
            q.push(temp->right);
        }
        level++;
        if(l1!=l2) return 0;
        if(l1!=-1 && l2!=-1) break;
    }

    return !parent(root,a,b);
}

int main() {
    cout << "Enter the tree:\n";
    cout << "Enter the root node : ";
    Node* root = binaryTree();

   if(isCousins(root,4,6)){
    cout<<"True"<<endl;
   }
   else{
    cout<<"False"<<endl;
   }

    return 0;
}