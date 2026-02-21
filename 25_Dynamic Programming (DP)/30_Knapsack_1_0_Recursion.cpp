#include<iostream>
#include<vector>
using namespace std;

int find(int index,int W,vector<int>& wt,vector<int>& val,int n){
    if(W==0 || index==0) return 0;
    if(wt[index-1]>W){
        return find(index-1,W,wt,val,n);
    }
    else{
        return max(val[index-1]+find(index-1,W-wt[index-1],wt,val,n),find(index-1,W,wt,val,n));
    }
}

int knapsack(int W,vector<int>& wt,vector<int>& val,int n){
    return find(n,W,wt,val,n);
}

int main(){
    vector<int> val = {60, 100, 120};
    vector<int> wt = {10, 20, 30};
    int W = 50;
    int n = val.size();
    
    cout << "Maximum value: " << knapsack(W, wt, val, n) << endl;
    return 0;
}