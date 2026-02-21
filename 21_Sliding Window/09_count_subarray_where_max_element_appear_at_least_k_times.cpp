#include<iostream>
#include<vector>
using namespace std;

int countSubarray(vector<int> &nums,int k){
    int total =0,count=0,maxEle =0;
    for(int i=0;i<nums.size();i++){
        maxEle = max(maxEle,nums[i]);
    }

    int start=0 , end =0;
    while(end<nums.size()){
        if(nums[end]==maxEle){
            count++;
        }

        while(count==k){
            total += nums.size() - end;
            if(nums[start]==maxEle){
                count--;
            }
            start++;
        }
        
        end++;
    }
    return total;
}

int main(){
    vector<int>nums={1,2,3,2,3,1,2,3,3,2};
    int k = 2;
    int total = countSubarray(nums,k);
    cout<<"Total subarrays where max element appear at least k times : "<<total<<endl;
    return 0;
}