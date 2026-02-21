#include<iostream>
#include<vector>
using namespace std;

int find(int index,int n,vector<int>&nums,vector<int>&dp){
    if(index>=n) return 0;
    if(dp[index]!=-1) return dp[index];
    return dp[index] = max(nums[index]+find(index+2,n,nums,dp),find(index+1,n,nums,dp));
}

int rob(vector<int>&nums){
    int n=nums.size();
    vector<int>dp1(n+2,-1);
    vector<int>dp2(n+2,-1);
    return max(find(0,n-1,nums,dp1),find(1,n,nums,dp2));
}

int main(){
    int n;
    cout<<"Enter the number of Houses : ";
    cin>>n;

    vector<int>nums(n);
    for(int i=0;i<n;i++){
        cout<<"Enter the how much money in the house "<<i<<" : ";
        cin>>nums[i];    
    }

    int amount = rob(nums);
    cout<<"Maximum amount can be robbed from "<<n<<" houses is : "<<amount<<endl;
    return 0;
}