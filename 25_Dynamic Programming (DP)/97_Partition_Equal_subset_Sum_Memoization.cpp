#include<bits/stdc++.h>
using namespace std;

bool partitioned(vector<int>&arr,int target, int index, int sum,vector<vector<bool>>&dp){
    if(index>=arr.size()) return 0;
    if(sum>target) return 0;
    if(sum==target) return 1;
    if(dp[index][sum]!=-1) return dp[index][sum];
    bool include = partitioned(arr,target,index+1,sum+arr[index],dp);
    bool exclude = partitioned(arr,target,index+1,sum,dp);
    return dp[index][sum] = (include || exclude);
}

bool equalSubsetSum(vector<int>&arr){
    int n = arr.size();
    int index =0;
    int totalSum = 0;
    
    for(int i=0;i<n;i++){
        totalSum+=arr[i];
    }
    
    if(totalSum & 1){
        return false;
    }

    int target = totalSum/2;
    int currSum = 0;
    vector<vector<bool>>dp(n+1,vector<bool>(target+1,-1));
    return partitioned(arr, target,index,currSum,dp);
}

int main(){
    //vector<int>arr = {1,5,11,5};
    vector<int>arr = {1,2,3,4,5};
    if(equalSubsetSum(arr)){
        cout<<"True"<<endl;
    }
    else{
        cout<<"False"<<endl;
    }
    return 0;
}