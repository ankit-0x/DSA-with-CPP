#include<iostream>
#include<vector>
#include<stack>
using namespace std;

class Node{
    public:
    int data;
    Node *left,*right;

    Node(int val): data(val),left(NULL),right(NULL){}
};

Node* insert(Node* root,int val){
    if(!root){
        return new Node(val);
    }
    if(val< root->data){
        root->left = insert(root->left,val);
    }
    else{
        root->right = insert(root->right,val);
    }
    return root;
}

vector<int> merge(Node* root1, Node* root2) {
    stack<Node*> s1, s2;
    vector<int> ans;

    // Push all left nodes of root1 to s1
    while (root1) {
        s1.push(root1);
        root1 = root1->left;
    }

    // Push all left nodes of root2 to s2
    while (root2) {
        s2.push(root2);
        root2 = root2->left;
    }

    // Merge the two BSTs
    while (!s1.empty() || !s2.empty()) {
        // If s2 is empty or s1's top is smaller than s2's top
        if (s2.empty() || (!s1.empty() && s1.top()->data < s2.top()->data)) {
            Node* temp = s1.top();
            s1.pop();
            ans.push_back(temp->data);
            temp = temp->right;
            while (temp) {
                s1.push(temp);
                temp = temp->left;
            }
        }
        // If s1 is empty or s2's top is smaller than s1's top
        else if (s1.empty() || (!s2.empty() && s1.top()->data > s2.top()->data)) {
            Node* temp = s2.top();
            s2.pop();
            ans.push_back(temp->data);
            temp = temp->right;
            while (temp) {
                s2.push(temp);
                temp = temp->left;
            }
        }
        // If both tops are equal
        else {
            Node* temp1 = s1.top();
            Node* temp2 = s2.top();
            s1.pop();
            s2.pop();
            ans.push_back(temp1->data);
            ans.push_back(temp2->data);
            temp1 = temp1->right;
            while (temp1) {
                s1.push(temp1);
                temp1 = temp1->left;
            }
            temp2 = temp2->right;
            while (temp2) {
                s2.push(temp2);
                temp2 = temp2->left;
            }
        }
    }

    return ans;
}

int main(){
    Node* root1 = NULL;

    root1 = insert(root1,5);
    root1 = insert(root1,3);
    root1 = insert(root1,6);
    root1 = insert(root1,2);
    root1 = insert(root1,4);

    Node* root2 = NULL;

    root2 = insert(root2,2);
    root2 = insert(root2,3);
    root2 = insert(root2,1);
    root2 = insert(root2,7);
    root2 = insert(root2,6);

    vector<int>ans = merge(root1,root2);
    for(int it: ans){
        cout<<it<<" ";
    }
    return 0;
}