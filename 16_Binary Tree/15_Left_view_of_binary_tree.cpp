#include <iostream>
#include <queue>
#include <vector>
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

// Using Queue
vector<int> leftView(Node* root){
    vector<int>ans;
    if(!root){
        return ans;
    }

    queue<Node*>q;
    q.push(root);

    while(!q.empty()){
        ans.push_back(q.front()->data);
        int n = q.size();
        while(n--){
            Node *temp = q.front();
            q.pop();

            if(temp->left) 
            q.push(temp->left);

            if(temp->right)
            q.push(temp->right);
        }
    }
    return ans;
}

//Using Recursion

void leftViewRE(Node *root,int level,vector<int>&ans){
    if(!root) return;
    if(level==ans.size()){
        ans.push_back(root->data);
    }

    leftViewRE(root->left,level+1,ans);
    leftViewRE(root->right,level+1,ans);
}

int main() {
    cout << "Enter the tree:\n";
    cout << "Enter the root node : ";
    Node* root = binaryTree();

    vector<int>ans = leftView(root);
    cout<<"Left View : ";
    for(auto it: ans){
        cout<<it<<" ";
    }
    cout<<endl;
    vector<int>result;
    leftViewRE(root,0,result);
    cout<<"Left View RE : ";
    for(auto it: result){
        cout<<it<<" ";
    }
    

    return 0;
}