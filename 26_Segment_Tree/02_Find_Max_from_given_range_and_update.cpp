#include<iostream>
#include<vector>
using namespace std;

class segmentTree{
    vector<int>tree; // segment tree
    vector<int>arr; // array
    int n; // size of array

    public: 

    segmentTree(vector<int>input){
        n = input.size();
        arr = input;
        tree.resize(4*n);
        build(0,0,n-1); // calling build funtion to build segment tree // build(root node index, start, end) 
    }

    void build(int node, int start, int end){
        // Base Condition
        if(start==end){
            tree[node] = arr[start];
            return;
        }
        // Finding Middle Index to divide range
        int mid = start+(end-start)/2;
        // Build Left Child
        build(2*node+1,start,mid);
        //Build Right Child
        build(2*node+2,mid+1,end);
        // Storing Sum of left and right child at current node
        tree[node] = max(tree[2*node+1],tree[2*node+2]);

    }

    int range(int node, int start, int end, int left , int right){
        //Fully out of range
        if(end < left || start > right) return INT_MIN;
        //Fully in range
        if(start>=left && end <=right){
            return tree[node];
        }
        //Overlapped or Partially in range
        int mid = start+(end-start)/2;
        //left child + right child
        return max(range(2*node+1,start, mid, left, right) , range(2*node+2,mid+1,end, left, right));
    }

    void updateQuery(int node, int start, int end , int index, int val){
        if(index< start || index > end){
            return;
        }

        if(start == end){
            tree[node] = val;
            return;
        }

        int mid = start+(end-start)/2;
        //left child
        updateQuery(2*node+1,start,mid,index, val);
        //right child
        updateQuery(2*node+2,mid+1,end,index,val);
        tree[node] = max(tree[2*node+1],tree[2*node+2]);
    }

    int query(int left, int right){
        return range(0,0,n-1,left, right); // root node index, start ,end , left , right
    }

    void update(int index, int val){
        updateQuery(0,0,n-1,index,val);
        arr[index] = val;
    }
};

int main(){
    vector<int>arr={3,6,4,25,5,13,8};
    segmentTree* Tree = new segmentTree(arr);
    Tree->update(3,10);
    cout<<Tree->query(1,5)<<endl;
    return 0;
}