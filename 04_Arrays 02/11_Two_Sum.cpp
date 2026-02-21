#include<iostream>
#include<vector>
using namespace std;

vector<int> twoSum(vector<int>& nums,int target){
    vector<int>ans;
    int start = 0;
    int end = nums.size()-1;

    while(start<end){
        if(nums[start]+nums[end]==target){
            ans.push_back(start);
            ans.push_back(end);
            return ans;
        }
        else if(nums[start]+nums[end] < target){
             start++;
        }
        else{
            end--;
        }
    }
    return ans;
}

int main() {
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;
    vector<int> result = twoSum(nums, target);
    cout << "Indices: [" << result[0] << ", " << result[1] << "]\n";
    return 0;
}