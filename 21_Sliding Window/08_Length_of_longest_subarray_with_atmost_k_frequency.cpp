#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

int length(vector<int> &nums,int k){
    int len =0;
    unordered_map<int,int>m;

    int start=0 , end =0;
    while(end<nums.size()){
        m[nums[end]]++;

        while(m[nums[end]]>k){
            m[nums[start]]--;
            start++;
        }
        len = max(len,end-start+1);
        end++;
    }
    return len;
}

int main(){
    vector<int>nums={1,2,3,1,2,3,3,4,1,2};
    int k = 2;
    int len = length(nums,k);
    cout<<"Length of Longest subarray with atmost k frequency : "<<len<<endl;
    return 0;
}