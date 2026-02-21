#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node *left,*right;

    Node(int val) : data(val),left(NULL),right(NULL) {}
};

Node* insert(Node* root,int target){
    if(!root){
        Node* temp = new Node(target);
        return temp;
    }

    if(target<root->data){
        root->left = insert(root->left,target);
    }
    else{
        root->right = insert(root->right,target);
    }
    return root;
}
bool Search(Node* root,int target){
    if(!root){
        return 0;
    }
    if(root->data == target){
        return 1;
    }

    if(target<root->data){
        return Search(root->left,target);
    }
    else{
        return Search(root->right,target);
    }
}

Node* deleteNode(Node* root,int target){
    if(!root) return NULL;

    if(target<root->data){
        root->left = deleteNode(root->left,target);
        return root;
    }
    else if(target>root->data){
        root->right = deleteNode(root->right,target);
        return root;
    }
    else{
        //Leaf Node
        if(!root->left && !root->right){
            delete root;
            return NULL;
        }

        //1 child exists
        else if(!root->right){
            Node* temp = root->left;
            delete root;
            return temp;
        }
        else if(!root->left){
            Node* temp = root->right;
            delete root;
            return temp;
        }

        //2 child exists
        else{
            Node* child = root->left;
            Node* parent = root;

            while(child->right){
                parent = child;
                child = child->right;
            }

            if(root!=parent){
                parent->right = child->left;
                child->left = root->left;
                child->right = root->right;
                delete root;
                return child;
            }
            else{
                child->right = root->right;
                delete root;
                return child;
            }
        }
    }
}

void inOrder(Node* root){
    if(!root) return;

    inOrder(root->left);
    cout<<root->data<<" ";
    inOrder(root->right);
}

int main(){
    int arr[]={20,30,70,50,100,150,10,40,90};
    int n = sizeof(arr)/sizeof(arr[0]);
    Node* root =NULL;
    for(int i=0;i<n;i++){
         root = insert(root,arr[i]);
    }

    cout<<"Inorder Traversal After the creation of tree : ";
    inOrder(root);
    cout<<endl;

    if(Search(root,50)){
        cout<<"Found"<<endl;
    }
    else{
        cout<<"Not Found"<<endl;
    }

    deleteNode(root,100);
    cout<<"Inorder Traversal After the deleting a node from tree : ";
    inOrder(root);

    return 0;
}