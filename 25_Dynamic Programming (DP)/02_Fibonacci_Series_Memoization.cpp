#include<iostream>
#include<vector>
using namespace std;

int fibon(int n, vector<int>& dp){
    if(n<=1) return n;

    if(dp[n]!=-1) return dp[n];

    return dp[n] = fibon(n-1,dp)+fibon(n-2,dp);
}

int fib(int n){
    vector<int>dp(n+1,-1);
    return fibon(n,dp);
}

int main(){
    int n;
    cout<<"Enter the Nth term : ";
    cin>>n;

    int value = fib(n);
    cout<<n<<"th term in fibonacci sequence is : "<<value<<endl;
    return 0;
}