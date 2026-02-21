#include<iostream>
#include<vector>
using namespace std;

void preorder(vector<int>&arr,vector<int>&ans,int start,int end){
    if(start>end) return;

    int mid = start+ (end-start)/2;
    ans.push_back(arr[mid]);
    preorder(arr,ans,start,mid-1);
    preorder(arr,ans,mid+1,end);
}

int main(){
    vector<int>arr ={1,2,3,4,5,6};
    vector<int>ans;
    preorder(arr,ans,0,arr.size()-1);
    cout<<"PreOrder of the array is : ";
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}