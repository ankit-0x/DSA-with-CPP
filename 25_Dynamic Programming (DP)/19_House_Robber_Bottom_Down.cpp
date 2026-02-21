#include<iostream>
#include<vector>
using namespace std;

int robbery(int index,vector<int>& nums,int n){
    if(index==0) return nums[0];
    if(index==1) return max(nums[0],nums[1]);
    vector<int>dp(n,-1);
    dp[0]= nums[0];
    dp[1]= max(nums[0],nums[1]);

    for(int i=2;i<n;i++){
        dp[i]= max(nums[i]+dp[i-2],dp[i-1]);
    }
    return dp[n-1];
}

int maxAmount(int n, vector<int>& nums){
    return robbery(n-1,nums,n);
}

int main(){
    int n;
    cout<<"Enter the number of Houses : ";
    cin>>n;

    vector<int>nums(n);
    for(int i=0;i<n;i++){
        cout<<"Enter the how much money in the house "<<i<<" : ";
        cin>>nums[i];    
    }

    int amount = maxAmount(n,nums);
    cout<<"Maximum amount can be robbed from "<<n<<" houses is : "<<amount<<endl;
    return 0;
}