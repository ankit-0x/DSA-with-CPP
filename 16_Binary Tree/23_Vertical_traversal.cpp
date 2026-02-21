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

void find(Node* root,int pos,int &l,int &r){
    if(!root) return;

    l=min(l,pos);
    r=max(r,pos);

    find(root->left,pos-1,l,r);
    find(root->right,pos+1,l,r);
}

vector<int> verticalTraversal(Node* root){
    int l=0,r=0;
    find(root,0,l,r);

    vector<vector<int>> positive(r+1);
    vector<vector<int>> negative(abs(l)+1);

    queue<Node*>q;
    queue<int>index;

    q.push(root);
    index.push(0);

    while(!q.empty()){
        Node* temp = q.front();
        q.pop();
        int pos = index.front();
        index.pop();

        if(pos>=0){
            positive[pos].push_back(temp->data);
        }else{
            negative[abs(pos)].push_back(temp->data);
        }

        if(temp->left){
            q.push(temp->left);
            index.push(pos-1);
        }
        if(temp->right){
            q.push(temp->right);
            index.push(pos+1);
        }
    }

    vector<int>ans;
    for(int i=negative.size()-1;i>0;i--){
        for(int j=0;j<negative[i].size();j++){
            ans.push_back(negative[i][j]);
        }
    }
    for(int i=0;i<positive.size();i++){
        for(int j=0;j<positive[i].size();j++){
            ans.push_back(positive[i][j]);
        }
    }

    return ans;
}

int main() {
    cout << "Enter the tree:\n";
    cout << "Enter the root node : ";
    Node* root = binaryTree();

    vector<int>ans = verticalTraversal(root);
    cout<<"Vertical Traversal : ";
    for(auto it: ans){
        cout<<it<<" ";
    }

   return 0;
}