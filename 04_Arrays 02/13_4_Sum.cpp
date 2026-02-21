#include<iostream>
#include<vector>
using namespace std;

vector<int> fourSum(vector<int>& nums,int target){
    for(int i=nums.size()-2;i>=0;i--){
        for(int j=0; j<=i;j++){
            if(nums[j]>nums[j+1]){
                swap(nums[j],nums[j+1]);
            }
        }
    }
    vector<int>ans;
    for(int i =0;i<nums.size()-3;i++){
        int first = target - nums[i];
        for(int j =i+1;j<nums.size()-2;j++){
            int second = first - nums[j];
            int start = j+1;
            int end = nums.size()-1;

            while(start<end){
                if(nums[start]+nums[end]==second){
                    ans.push_back(i);
                    ans.push_back(j);
                    ans.push_back(start);
                    ans.push_back(end);
                    return ans;
                }
                else if(nums[start]+nums[end] < second){
                    start++;
                }
                else{
                     end--;
                }
            }
        }
    }
    return ans;
}

int main() {
    vector<int> nums = {1,5,1,0,6,0};
    int target = 11;
    vector<int> result = fourSum(nums, target);
    cout << "Indices: [" << result[0] << ", " << result[1]<< ", " << result[2] <<", "<<result[3] << "]\n";
    return 0;
}