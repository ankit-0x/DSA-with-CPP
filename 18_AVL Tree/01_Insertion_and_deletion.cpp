#include<iostream>
using namespace std;

class Node{
    public:
    int data, height;
    Node *left, *right;

    Node(int val):data(val),height(1),left(NULL),right(NULL){}

};

int getheight(Node* root){
    if(!root) return 0;
    return root->height;
}

int getbalance(Node* root){
    return getheight(root->left)-getheight(root->right);
}

//Right Rotation
Node* rightRotation(Node *root){
    Node* child = root->left;
    Node* childRight = child->right;

    child->right = root;
    root->left = childRight;

    root->height = 1+max(getheight(root->left),getheight(root->right));
    child->height = 1+max(getheight(child->left),getheight(child->right));

    return child;
}

// Left Rotation
Node* leftRotation(Node *root){
    Node* child = root->right;
    Node* childLeft = child->left;

    child->left = root;
    root->right = childLeft;

    root->height = 1+max(getheight(root->left),getheight(root->right));
    child->height = 1+max(getheight(child->left),getheight(child->right));

    return child;
}

Node* insert(Node *root,int key){
    if(!root) return new Node(key);

    if(key<root->data)
        root->left = insert(root->left,key);
    else if(key>root->data)
        root->right = insert(root->right,key);
    else
        return root;

    root->height = 1+max(getheight(root->left),getheight(root->right));

    int balance = getbalance(root);

    //left left case
    if(balance>1 && key<root->left->data){
        return rightRotation(root);
    }
    //right right case
    else if(balance<-1 && key>root->right->data){
        return leftRotation(root);
    }
    //left right case
    else if(balance>1 && key > root->left->data){
        root->left = leftRotation(root->left);
        return rightRotation(root);
    }
    //right left case
    else if(balance<-1 && key < root->right->data){
        root->right = rightRotation(root->right);
        return leftRotation(root);
    }
    //No Unbalancing
    else{
        return root;
    }
}

Node* deleteNode(Node *root,int key){
    if(!root) return NULL;

    if(key< root->data)
        root->left =  deleteNode(root->left,key);
    else if(key> root->data)
        root->right = deleteNode(root->right,key);
    else{
        //leaf Node 
        if(!root->left && !root->right){
            delete root;
            return NULL;
        }
        //1 child exists
        else if( root->left && !root->right){
            Node* temp = root->left;
            delete root;
            return temp;
        }
        else if( !root->left && root->right){ 
            Node* temp = root->right;
            delete root;
            return temp;
        }
        // two child exists
        else{
            //finding inorder successor
            Node* curr = root->right;
            while(curr->left){
                curr = curr->left;
            }

            root->data = curr->data;
            root->right = deleteNode(root->right,curr->data);
        }

    }

    root->height = 1+max(getheight(root->left),getheight(root->right));

    int balance = getbalance(root);

    if(balance>1){
        if(getbalance(root->left)>=0){
            return rightRotation(root);
        }
        else{
            root->left = leftRotation(root->left);
            return rightRotation(root);
        }
    }
    else if(balance<-1){
        if(getbalance(root->right)>=0){
            return leftRotation(root);
        }
        else{
            root->right = rightRotation(root->right);
            return leftRotation(root);
        }
    }
    else{
        return root;
    }
}

void inOrder(Node *root){
    if(!root) return ;

    inOrder(root->left);
    cout<<root->data<<" ";
    inOrder(root->right);
}

int main(){
    Node* root = NULL;

    root = insert(root,10);
    root = insert(root,20);
    root = insert(root,30);
    root = insert(root,50);
    root = insert(root,70);
    root = insert(root,5);
    root = insert(root,100);
    root = insert(root,95);

    cout<<"Inorder : ";
    inOrder(root);
    cout<<endl;
    
    root = deleteNode(root,95);
    cout<<"Inorder after deletion: ";
    inOrder(root);
    cout<<endl;

    return 0;
}