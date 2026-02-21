#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

int longestArithSeqLength(vector<int>& nums){
    int n = nums.size();
    if(n<=2) return n;
    unordered_map<int,int>current,previous;
    int max_length = 2;
    for(int i=1;i<n;i++){
        current.clear();
        for(int j=0;j<i;j++){
            int diff = nums[i] - nums[j];

            if(previous.count(diff)){
               current[diff] = 1+previous[diff];
            }
            else{
                current[diff] = 2;
            }
            max_length = max(max_length,current[diff]);
        }
        previous = current;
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