#include<iostream>
#include<vector>
#include<limits>
#include<algorithm>
using namespace std;

int solveMem(vector<int>& coins, int amount,vector<int>& dp) {
    if (amount == 0) return 0;
    if (amount < 0) return INT_MAX;
    if(dp[amount]!=-1){
        return dp[amount];
    }
    int min_coins = INT_MAX;
    
    for (int coin : coins) {
        int res = solveMem(coins, amount - coin,dp);
        if (res != INT_MAX) {
            min_coins = min(min_coins, res + 1);
        }
    }
    
     return dp[amount] = (min_coins == INT_MAX) ? -1 : min_coins;
    
}

int coinChange(vector<int>& coins,int amount){
    vector<int>dp(amount+1,-1);
    return solveMem(coins,amount,dp);
}

int main() {
    vector<int> coins = {1, 2, 5};
    int amount = 11;
    
    int result = coinChange(coins, amount);
    if (result == -1) {
        cout << "No combination found" << endl;
    } else {
        cout << "Minimum coins needed: " << result << endl;
    }
    
    return 0;
}