#include<iostream>
#include<vector>
using namespace std;

int coinChange(vector<int>&coins, int amount){
    int n= coins.size();
    vector<int>dp(amount+1,0);
     dp[0]=1;

    for(auto coin: coins){
        for(int a = coin;a<=amount;a++){
            dp[a] += dp[a-coin];
        }
    }
    return dp[amount];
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