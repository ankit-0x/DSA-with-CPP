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
vector<int> rightView(Node* root){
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
            
            if(temp->right)
            q.push(temp->right);
            if(temp->left) 
            q.push(temp->left);

        }
    }
    return ans;
}

//Using Recursion

void rightViewRE(Node *root,int level,vector<int>&ans){
    if(!root) return;
    if(level==ans.size()){
        ans.push_back(root->data);
    }

    rightViewRE(root->right,level+1,ans);
    rightViewRE(root->left,level+1,ans);
}

int main() {
    cout << "Enter the tree:\n";
    cout << "Enter the root node : ";
    Node* root = binaryTree();

    vector<int>ans = rightView(root);
    cout<<"\nLeft View : ";
    for(auto it: ans){
        cout<<it<<" ";
    }
    
    vector<int>result;
    rightViewRE(root,0,result);
    cout<<"Left View RE : ";
    for(auto it: result){
        cout<<it<<" ";
    }
    

    return 0;
}