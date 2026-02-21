#include<iostream>
#include<vector>
using namespace std;

int count(int n, vector<int>& dp){
    if(n<=1) return 1;
    if(n==2) return 2;
    if(dp[n]!=-1) return dp[n];
    return dp[n] = count(n-1,dp)+count(n-2,dp)+count(n-3,dp);
}

int numberOfHops(int n){
    vector<int>dp(n+1,-1);
    return count(n,dp);
}

int main(){
    int n;
    cout<<"Enter the Number of Stairs : ";
    cin>>n;

    int totalWays = numberOfHops(n);
    cout<<"Total no. of ways to reach "<<n<<"th stair from 0th stair is : "<<totalWays<<endl;
    return 0;
}