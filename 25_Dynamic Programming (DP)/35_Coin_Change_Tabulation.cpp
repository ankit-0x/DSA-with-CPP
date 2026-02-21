#include<iostream>
#include<vector>
#include<limits>
#include<algorithm>
using namespace std;

int coinChange(vector<int>& coins,int amount){
    vector<int>dp(amount+1,INT_MAX);
    dp[0]=0;

    for(int i=1;i<=amount;i++){
        for(int j=0;j<coins.size();j++){
            if(dp[i-coins[j]]>=0 && dp[i-coins[j]]!=INT_MAX){
                dp[i] = min(dp[i],1+dp[i-coins[j]]);
            }
        }
    }

    return dp[amount];
    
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