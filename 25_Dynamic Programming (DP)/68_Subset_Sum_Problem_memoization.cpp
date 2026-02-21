#include<iostream>
#include<vector>
using namespace std;

bool isSubsetSum(int set[], int n, int sum , vector<vector<int>>& dp){
    if(sum==0) return 1;
    if(n==0) return 0;
    if(dp[n][sum]!=-1){
        return dp[n][sum];
    }
    if(sum< set[n-1]){
        return dp[n][sum]=isSubsetSum(set,n-1,sum,dp);
    }
    else{
        return dp[n][sum]=isSubsetSum(set,n-1,sum-set[n-1],dp) || isSubsetSum(set,n-1,sum,dp);
    }
}

bool isFoundSubsetSum(int set[], int n, int sum){
    vector<vector<int>>dp(n+1,vector<int>(sum+1,-1));
    return isSubsetSum(set,n, sum, dp);
}

int main() {
    int set[] = {3, 34, 4, 12, 5, 2};
    int sum = 9;
    int n = sizeof(set) / sizeof(set[0]);

    if (isFoundSubsetSum(set, n, sum))
        cout << "Found a subset with the given sum.";
    else
        cout << "No subset with the given sum.";
    return 0;
}