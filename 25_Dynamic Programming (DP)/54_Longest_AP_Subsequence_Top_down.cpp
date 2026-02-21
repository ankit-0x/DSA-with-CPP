#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

int solve(int index,int diff, vector<int>& nums,unordered_map<int,int>dp[]){
    if(index<0) return 0;
    if(dp[index].count(diff)) return dp[index][diff];
    int ans =0;
    for(int k = index-1;k>=0;k--){
        if(nums[index] - nums[k] == diff){
            ans = max(ans, 1+solve(k, diff,nums,dp));
        }
    }
    return dp[index][diff] = ans;
}

int longestArithSeqLength(vector<int>& nums){
    int n = nums.size();
    if(n<=2) return n;
    unordered_map<int,int>dp[n+1];
    int ans =0;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            int diff = nums[j] - nums[i];
            ans = max(ans,2+solve(i,diff,nums,dp));
        }
    }
    return ans;
}

int main() {
    vector<int> nums = {3, 6, 9, 12};
    cout << "Length of longest arithmetic subsequence: " 
         << longestArithSeqLength(nums) << endl;
    
    nums = {9, 4, 7, 2, 10};
    cout << "Length of longest arithmetic subsequence: " 
         << longestArithSeqLength(nums) << endl;
    
    return 0;
}