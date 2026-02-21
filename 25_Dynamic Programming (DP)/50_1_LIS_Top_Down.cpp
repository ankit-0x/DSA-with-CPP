#include<iostream>
#include<vector>
using namespace std;

int solveByMemoization(vector<int>& nums,int curr, int prev,vector<vector<int>>& dp){
    if(curr>=nums.size()){
        return 0;
    }

    if(dp[curr][prev+1]!=-1) return dp[curr][prev+1];

    int include = 0;
    
    if(prev==-1 || nums[curr]>nums[prev]){
       include  = 1 + solveByMemoization(nums,curr+1,curr,dp); 
    }

    int exclude = 0 + solveByMemoization(nums,curr+1,prev,dp);


    return dp[curr][prev+1] = max(include,exclude);

}

int lengthOfLIS(vector<int>& nums){
    int n = nums.size();
    vector<vector<int>>dp(n+1,vector<int>(n+1,-1));
    return solveByMemoization(nums,0,-1,dp);
}

int main() {
    vector<int> nums = {10, 9, 2, 5, 3, 7, 101, 18};
    cout << "Length of LIS: " << lengthOfLIS(nums) << endl; // Output: 4
    
    nums = {0, 1, 0, 3, 2, 3};
    cout << "Length of LIS: " << lengthOfLIS(nums) << endl; // Output: 4
    
    nums = {7, 7, 7, 7, 7, 7};
    cout << "Length of LIS: " << lengthOfLIS(nums) << endl; // Output: 1
    
    return 0;
}