#include<iostream>
#include<vector>
using namespace std;

int solve(int index,int diff, vector<int>& nums){
    if(index<0) return 0;

    int ans =0;
    for(int k = index-1;k>=0;k--){
        if(nums[index] - nums[k] == diff){
            ans = max(ans, 1+solve(k, diff,nums));
        }
    }
    return ans;
}

int longestArithSeqLength(vector<int>& nums){
    int n = nums.size();
    if(n<=2) return n;

    int ans =0;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            int diff = nums[j] - nums[i];
            ans = max(ans,2+solve(i,diff,nums));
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