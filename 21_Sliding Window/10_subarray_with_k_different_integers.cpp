#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std;

int countSubarray(vector<int> &nums,int k){
    int total =0,count=0;
    unordered_map<int,int>freq;

    int start=0 , end =0;
    while(end<nums.size()){
        freq[nums[end]]++;
        if(freq[nums[end]]==1){
            count++;
        }

        while(count==k){
            total += nums.size() - end;
            freq[nums[start]]--;
            if(freq[nums[start]]==0){
                count--;
            }
            start++;
        }
        
        end++;
    }

    start =0,end =0,count =0;
    freq.clear();
    k++;
    while(end<nums.size()){
        freq[nums[end]]++;
        if(freq[nums[end]]==1){
            count++;
        }

        while(count==k){
            total -= nums.size() - end;
            freq[nums[start]]--;
            if(freq[nums[start]]==0){
                count--;
            }
            start++;
        }
        
        end++;
    }
    return total;
}

int main(){
    vector<int>nums={1,2,1,2,3};
    int k = 2;
    int total = countSubarray(nums,k);
    cout<<"Total Subarray with k different integers : "<<total<<endl;
    return 0;
}