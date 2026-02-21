#include <iostream>
#include <vector>

using namespace std;

int countSubarraysWithScoreLessThanK(vector<int>& nums, int k) {
   int count =0;
   int curr_sum =0;
   int score=0;
   int start =0;
   int end =0;
   while(end < nums.size()){
    curr_sum +=nums[end];

    score = curr_sum * ((end-start) +1);

    while(score>=k && start<=end){
        curr_sum -=nums[start];
        start++;
        score = curr_sum * ((end-start) +1);
    }

    count += (end-start)+1;
    end++;
   }
   return count;
}

int main() {
    vector<int> nums = {1, 2, 3, 4, 5};
    int k = 50;
    cout << "Number of subarrays with score less than " << k << ": "
         << countSubarraysWithScoreLessThanK(nums, k) << endl;
    return 0;
}