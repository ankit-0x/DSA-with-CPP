#include<iostream>
using namespace std;

int find(int inorder[],int target,int s,int e){
    for(int i=s;i<=e;i++){
        if(inorder[i]==target) return i;
    }
    return -1;
}

bool checkTreePre(int preorder[],int inorder[],int start,int end,int index){
    if(start>end) return true;
 
    int pos = find(inorder,preorder[index],start,end);

    if(pos==-1) return false;

    return checkTreePre(preorder,inorder,start,pos-1,index+1) 
           && checkTreePre(preorder,inorder,pos+1,end,index+(pos-index)+1);

}

bool checkTreePost(int postorder[],int inorder[],int start,int end,int index){
    if(start>end) return true;
    
    int pos = find(inorder,postorder[index],start,end);
    if(pos<start || pos>end) return false;

    return checkTreePost(postorder,inorder,pos+1,end,index-1) 
           && checkTreePost(postorder,inorder,start,pos-1,index-(end - pos)-1);

}


int main() {
    // Example input
    int preorder[] = {1, 5, 4, 2, 3};
    int inorder[] = {4, 2, 5, 1, 3};
    int postorder[] = {4, 1, 2, 3, 5};

    int presize = sizeof(preorder)/sizeof(preorder[0]);
    int insize = sizeof(inorder)/sizeof(inorder[0]);
    int postsize = sizeof(postorder)/sizeof(postorder[0]);

    if(presize!=insize || postsize!=presize){
        cout << "The traversals do not belongs to the same binary tree." << endl;
        return 0;
    }

    // Build the tree
    bool pre = checkTreePre(preorder, inorder,0,presize-1,0);
    bool post = checkTreePost(postorder, inorder,0,postsize-1,postsize-1);

    if(pre && post){
        cout << "The traversals belong to the same binary tree." << endl;
    }
    else{
        cout << "The traversals do not belongs to the same binary tree." << endl;
    }

      return 0;
}