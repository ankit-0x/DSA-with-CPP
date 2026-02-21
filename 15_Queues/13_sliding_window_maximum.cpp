#include<iostream>
#include<vector>
#include<deque>
using namespace std;

vector<int> windowMaximum(vector<int> &nums, int k){
    vector<int>ans;
    deque<int>dq;

    for(int i=0;i<k;i++){
        while(!dq.empty() && nums[i]>=nums[dq.back()]){
            dq.pop_back();
        }
        dq.push_back(i);
    }

    ans.push_back(nums[dq.front()]);

    for(int i=k;i<nums.size();i++){
        if(i-dq.front() >=k){
            dq.pop_front();
        }
        while(!dq.empty() && nums[i]>=nums[dq.back()]){
            dq.pop_back();
        }
        dq.push_back(i);

        ans.push_back(nums[dq.front()]);
    }
    return ans;
}

int main(){
    vector<int>nums={1,3,-1,-3,5,3,6,7};
    int k;
    cout<<"Enter window size : ";
    cin>>k;

    vector<int>ans = windowMaximum(nums,k);

    for(auto it: ans){
        cout<<it<<" ";
    }
    return 0;
}