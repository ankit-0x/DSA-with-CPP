#include<iostream>
#include<vector>
using namespace std;

int rob(vector<int>&nums){
    int n=nums.size();
    vector<int>dp1(n+2,-1);
    vector<int>dp2(n+2,-1);
    dp1[n-1]=dp1[n]=dp2[n]=dp2[n+1]=0;

    for(int i=n-2;i>-1;i--)
    dp1[i]=max(nums[i]+dp1[i+2],dp1[i+1]);

    for(int i=n-1;i>0;i--){
        dp2[i]=max(nums[i]+dp2[i+2],dp2[i+1]);
    }

    return max(dp1[0],dp2[1]);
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

    int amount = rob(nums);
    cout<<"Maximum amount can be robbed from "<<n<<" houses is : "<<amount<<endl;
    return 0;
}