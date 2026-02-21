#include<iostream>
#include<vector>
using namespace std;

vector<int> threeSum(vector<int>& nums,int target){
    for(int i=nums.size()-2;i>=0;i--){
        for(int j=0; j<=i;j++){
            if(nums[j]>nums[j+1]){
                swap(nums[j],nums[j+1]);
            }
        }
    }
    vector<int>ans;
    for(int i =0;i<nums.size()-2;i++){
        int first = target - nums[i];
        int start = i+1;
        int end = nums.size()-1;

        while(start<end){
            if(nums[start]+nums[end]==first){
                ans.push_back(i);
                ans.push_back(start);
                ans.push_back(end);
                return ans;
            }
            else if(nums[start]+nums[end] < first){
                 start++;
            }
            else{
                 end--;
             }
        }
    }
    return ans;
}

int main() {
    vector<int> nums = {1,4,45,6,10,8};
    int target = 13;
    vector<int> result = threeSum(nums, target);
    cout << "Indices: [" << result[0] << ", " << result[1]<< ", " << result[2] << "]\n";
    return 0;
}