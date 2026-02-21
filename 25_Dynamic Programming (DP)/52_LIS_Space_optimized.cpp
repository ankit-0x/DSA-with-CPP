#include<iostream>
#include<vector>
using namespace std;


int lengthOfLIS(vector<int>& nums){
    int n = nums.size();
    vector<int>currRow(n+1,0);
    vector<int>nextRow(n+1,0);
    
    for(int curr_index = n-1; curr_index >=0; curr_index--){
        for(int prev_index = curr_index -1; prev_index >=-1; prev_index--){
            int include = 0;
    
            if(prev_index==-1 || nums[curr_index]>nums[prev_index]){
               include  = 1 + nextRow[curr_index+1]; 
            }
        
            int exclude = 0 + nextRow[prev_index+1];
        
        
           currRow[prev_index+1] = max(include,exclude);
        }
        nextRow = currRow;
    }
    return nextRow[0];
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