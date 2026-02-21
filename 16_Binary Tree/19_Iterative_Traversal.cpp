#include<iostream>
#include<algorithm>
#include<vector>
#include<stack>
using namespace std;

class Node{
    public:
    int data;
    Node *left,*right;

    Node(int val): data(val),left(NULL),right(NULL){};
};

Node* BinaryTree(){
    int x;
    cin>>x;

    if(x==-1) return NULL;
    Node* temp= new Node(x);

    cout<<"Enter Left child of "<<x<<" : ";
    temp->left = BinaryTree();
    cout<<"Enter Right child of "<<x<<" : ";
    temp->right = BinaryTree();
    return temp;
}

vector<int> preOrder(Node *root){
    stack<Node*>s;
    s.push(root);

    vector<int>ans;
    while(!s.empty()){
        Node* temp = s.top();
        s.pop();

        ans.push_back(temp->data);
        if(temp->right) s.push(temp->right);
        if(temp->left) s.push(temp->left);
    }
    return ans;
}
vector<int> postOrder(Node *root){
    stack<Node*>s;
    s.push(root);

    vector<int>ans;
    while(!s.empty()){
        Node* temp = s.top();
        s.pop();

        ans.push_back(temp->data);
        if(temp->left) s.push(temp->left);
        if(temp->right) s.push(temp->right);
    }
    reverse(begin(ans),end(ans));
    return ans;
}
vector<int> inOrder(Node *root){
    stack<Node*>s;
    stack<bool>visited;
    s.push(root);
    visited.push(0);

    vector<int>ans;
    while(!s.empty()){
        Node* temp = s.top();
        s.pop();
        bool flag = visited.top();
        visited.pop();

        if(flag==0){
            if(temp->right){
                s.push(temp->right);
                visited.push(0);
            }
            s.push(temp);
            visited.push(1);
            if(temp->left){
                s.push(temp->left);
                visited.push(0);
            }
        }
        else{
            ans.push_back(temp->data);
        }
    }
    return ans;
}

int main(){
    cout<<"Enter the root node :";
    Node* root = BinaryTree();

    cout<<"Pre Order Traversal : ";
    vector<int>ans = preOrder(root);
    for(auto it: ans){
        cout<<it<<" ";
    }
    cout<<"\nPost Order Traversal : ";
    vector<int>result = postOrder(root);
    for(auto it: result){
        cout<<it<<" ";
    }
    cout<<"\nIn Order Traversal : ";
    vector<int>response = inOrder(root);
    for(auto it: response){
        cout<<it<<" ";
    }
    return 0;
}