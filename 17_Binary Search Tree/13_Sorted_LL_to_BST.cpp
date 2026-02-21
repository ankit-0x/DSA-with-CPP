#include<iostream>
#include<vector>
using namespace std;

class TreeNode{
    public:
    int data;
    TreeNode *left,*right;

    TreeNode(int val):data(val),left(NULL),right(NULL){}
};

class Node{
    public:
    int val;
    Node * next;

    Node(int x): val(x),next(NULL){}
};

void insertionInLL(Node* &head,Node* &tail,int val){
        Node* newNode = new Node(val);
        if(!head){
            head=newNode;
            tail=newNode;
            return;
        }
            tail->next = newNode;
            tail = newNode;
}

TreeNode* BuildBST(vector<int>&tree,int start,int end){
    if(start>end){
        return NULL;
    }

    int mid = start+(end-start+1)/2;
    TreeNode* root = new TreeNode(tree[mid]);
    root->left = BuildBST(tree,start,mid-1);
    root->right = BuildBST(tree,mid+1,end);

    return root;
}

TreeNode* changeToBST(Node* head){
    vector<int>tree;
    while(head){
        tree.push_back(head->val);
        head = head->next;
    }
    return BuildBST(tree,0,tree.size()-1);
}

void inOrder(TreeNode* root){
    if(!root) return;

    inOrder(root->left);
    cout<<root->data<<" ";
    inOrder(root->right);
}

int main(){
    Node* head = NULL;
    Node* tail = NULL;

    insertionInLL(head,tail,1);
    insertionInLL(head,tail,2);
    insertionInLL(head,tail,3);
    insertionInLL(head,tail,4);
    insertionInLL(head,tail,5);
    insertionInLL(head,tail,6);
    insertionInLL(head,tail,7);

    TreeNode* root = changeToBST(head);
    cout<<"INORDER TRAVERSAL : ";
    inOrder(root);


    return 0;
}