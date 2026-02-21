#include <iostream>
#include <vector>

using namespace std;

int numSubarrayProductLessThanK(vector<int>& nums, int k) {
  int product=1;
  int count =0;
  int start=0;
  int end =0;
  
  while(end<nums.size()){
    product*=nums[end];

    if(product>=k && start<=end){
        product/=nums[start];
        start++;
    }
    count+= end-start +1;
    end++;
  }
  return count;
}

int main() {
    vector<int> nums = {10, 5, 2, 6};
    int k = 100;
    cout << "Number of subarrays with product less than " << k << ": " << numSubarrayProductLessThanK(nums, k) << endl;
    return 0;
}