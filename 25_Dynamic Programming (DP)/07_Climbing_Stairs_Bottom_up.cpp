#include<iostream>
#include<vector>
using namespace std;

int climbStairs(int n){
    vector<int>dp(n+1,-1);
    dp[0]=1;
    dp[1]=1;
    for(int i=2;i<=n;i++){
        dp[i]= dp[i-1]+dp[i-2];
    }
    return dp[n];
}

int main(){
    int n;
    cout<<"Enter the Number of Stairs : ";
    cin>>n;

    int totalWays = climbStairs(n);
    cout<<"Total no. of ways to reach "<<n<<"th stair from 0th stair is : "<<totalWays<<endl;
    return 0;
}