#include<iostream>
#include<vector>
#include<queue>
using namespace std;

class Node{
    public:
    int data;
    Node *left,*right;

    Node(int val):data(val){
        left=right=NULL;
    }
};

Node* binaryTree(){
    int x;
    cin>>x;

    if(x == -1) return NULL;
    Node* temp = new Node(x);
    
    cout<<"Enter Left child of "<<x<<" : ";
    temp->left = binaryTree();

    cout<<"Enter Right child of "<<x<<" : ";
    temp->right = binaryTree();

    return temp;
}

void preOrder(Node *root){
    if(root == NULL) return;
    cout<<root->data<<" ";
    preOrder(root->left);
    preOrder(root->right);
}

vector<int> largestValues(Node *root){
    vector<int>ans;
    if(!root) return ans;
    queue<Node*>q;
    q.push(root);

    while(!q.empty()){
        int levelSize = q.size();
        int maxVal = INT_MIN;
        for(int i=0;i<levelSize;i++){
            Node *temp =  q.front();
            q.pop();

            maxVal = max(maxVal,temp->data);

            if(temp->left){
                q.push(temp->left);
            }
            if(temp->right){
                q.push(temp->right);
            }
        }
        ans.push_back(maxVal);
    }

    return ans;
}

int main(){
    cout<<"Enter the root node : ";
    Node *root = binaryTree();

    cout<<"\nPre Order Traversal : ";
    preOrder(root);

    vector<int>ans = largestValues(root);
    cout<<"\nlargest values : ";
    for(auto it: ans){
        cout<<it<<" ";
    }
   
    return 0;
}
