#include<iostream>
#include<vector>
using namespace std;

void heapify(vector<int>&ans,int index,int n){
    int largest = index;
    int left = 2*index+1;
    int right = 2*index+2;

    if(left<n && ans[left]>ans[index])
        largest =left;
    if(right<n && ans[right]>ans[index])
        largest =right;

    if(largest!=index){
        swap(ans[index],ans[largest]);
        heapify(ans,largest,n);
    }
}

int main(){
    vector<int>arr1={10,5,6,2};
    vector<int>arr2={12,7,9};
    vector<int>ans;

    for(int i=0;i<arr1.size();i++){
        ans.push_back(arr1[i]);
    }
    for(int i=0;i<arr2.size();i++){
        ans.push_back(arr2[i]);
    }
    int n = ans.size();
    for(int i=n/2-1;i>=0;i--){
        heapify(ans,i,n);
    }

    cout<<"printing Merged Max heaps :";
    for(auto i: ans){
        cout<<i<<" ";
    }
    return 0;
}