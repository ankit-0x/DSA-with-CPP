#include<iostream>
#include<vector>
using namespace std;

void permutation(vector<int>& nums,vector<vector<int>>& ans,int start){
    if(start==nums.size()){
        ans.push_back(nums);
        return;
    }

    for(int i=start;i<nums.size();i++){
        swap(nums[i],nums[start]);
        permutation(nums,ans,start+1);
        swap(nums[i],nums[start]);
    }
}

int main(){
    int n;
    cout<<"Enter the size of array : ";
    cin>>n;

    vector<int>nums(n);

    cout<<"Enter the elements of array: ";
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }

    vector<vector<int>>ans;

    permutation(nums,ans,0);

    for(auto e: ans){
        cout<<"(";
        for(auto r: e){
            cout<<r<<" ";
        }
        cout<<")";
    }
    return 0;
}