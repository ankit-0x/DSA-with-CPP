#include<iostream>
#include<vector>
using namespace std;

int solveByRecursion(vector<int>& nums,int curr, int prev){
    if(curr>=nums.size()){
        return 0;
    }

    int include = 0;
    
    if(prev==-1 || nums[curr]>nums[prev]){
       include  = 1 + solveByRecursion(nums,curr+1,curr); 
    }

    int exclude = 0 + solveByRecursion(nums,curr+1,prev);


    return max(include,exclude);

}

int lengthOfLIS(vector<int>& nums){
    int n = nums.size();
    return solveByRecursion(nums,0,-1);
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