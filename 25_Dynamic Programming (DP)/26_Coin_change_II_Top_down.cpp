#include<iostream>
#include<vector>
using namespace std;

int find(int index,int amount,vector<int>&coins,vector<vector<int>>& dp){
    if(amount==0) return 1;
    if(index<0) return 0;
    if(coins[index]>amount){
        return dp[index][amount]=find(index-1,amount,coins,dp);
    }
    else{
    return dp[index][amount] = find(index,amount-coins[index],coins,dp)+find(index-1,amount,coins,dp);
    }
}

int coinChange(vector<int>&coins, int amount){
    int n= coins.size();
    vector<vector<int>>dp(n+1,vector<int>(amount+1,-1));
    return find(n-1,amount,coins,dp);
}

int main(){
    int n;
    cout<<"Enter how many types of coin do you have : ";
    cin>>n;
    vector<int>coins(n);
    cout<<"Enter coins : ";
    for(int i=0;i<n;i++){
        cin>>coins[i];
    }
    int amount;
    cout<<"Enter the total amount: ";
    cin>>amount;

    int ans = coinChange(coins,amount);
    cout<<"You can make the amount in : "<<ans<<" ways"<<endl;
    return 0;
}