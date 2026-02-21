#include<iostream>
#include<queue>
#include<vector>
using namespace std;

class Node{
    public:
    int data;
    Node *left,*right;

    Node(int val): data(val){
        left=right=NULL;
    }
};

Node* binaryTree(){
    int x;
    cin>>x;
    if(x==-1){
        return NULL;
    }

    Node* temp = new Node(x);

    cout<<"Enter the left child of "<<x<<" : ";
    temp->left = binaryTree();
    
    cout<<"Enter the right child of "<<x<<" : ";
    temp->right = binaryTree();

    return temp;
}

void preOrder(Node *root){
    if(root==NULL){
        return;
    }

    cout<<root->data<<" ";
    preOrder(root->left);
    preOrder(root->right);
}
void inOrder(Node *root){
    if(root==NULL){
        return;
    }

    inOrder(root->left);
    cout<<root->data<<" ";
    inOrder(root->right);
}
void postOrder(Node *root){
    if(root==NULL){
        return;
    }

    postOrder(root->left);
    postOrder(root->right);
    cout<<root->data<<" ";
}

vector<int> levelOrder(Node *root){
    queue<Node*>q;
    q.push(root);

    vector<int>ans;
    Node* temp;
    while(!q.empty()){
        temp =q.front();
        q.pop();

        ans.push_back(temp->data);

        if(temp->left){
            q.push(temp->left);
        }
        if(temp->right){
            q.push(temp->right);
        }
    }
    return ans;
}

int main(){
    cout<<"Enter the root node : ";
    Node* root = binaryTree();

    cout<<"PreOrderTraversal : ";
    preOrder(root);
    cout<<endl;

    cout<<"InOrderTraversal : ";
    inOrder(root);
    cout<<endl;

    cout<<"PostOrderTraversal : ";
    postOrder(root);
    cout<<endl;

    cout<<"Level Order Traversal : ";
    vector<int>ans = levelOrder(root);
    for(auto it: ans){
        cout<<it<<" ";
    }
    cout<<endl;

    return 0;
}