#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

int longestArithSeqLength(vector<int>& nums){
    int n = nums.size();
    if(n<=2) return n;
    unordered_map<int,int>dp[n+1];
    int max_length = 2;
    for(int i=1;i<n;i++){
        for(int j=0;j<i;j++){
            int diff = nums[i] - nums[j];

            if(dp[j].count(diff)){
                dp[i][diff] = 1+dp[j][diff];
            }
            else{
                dp[i][diff] = 2;
            }
            max_length = max(max_length,dp[i][diff]);
        }
    }
    return max_length;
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