#include <iostream>
#include <vector>
using namespace std;

int solve(int day,int transaction,int canBuy,vector<int>& prices,int n,vector<vector<vector<int>>>& dp){
    if(transaction==0 || day==n){
        return 0;
    }

    if(dp[day][transaction][canBuy]!=-1){
        return dp[day][transaction][canBuy];
    }

    if(canBuy){
        int buy = -prices[day]+solve(day+1,transaction,0,prices,n,dp
        );
        int skip = solve(day+1,transaction,1,prices,n,dp
        );
        return dp[day][transaction][canBuy]=max(buy,skip);
    }
    else{
        int sell = prices[day]+solve(day+1,transaction-1,1,prices,n,dp
        );
        int skip = solve(day+1,transaction,0,prices,n,dp
        );
        return dp[day][transaction][canBuy]=max(sell,skip);
    }
}

int maxProfit(vector<int>& prices) {
    int n = prices.size();
    vector<vector<vector<int>>>dp(n+1,vector<vector<int>>(3,vector<int>(2,-1)));
    return solve(0,2,1,prices,n,dp);
}

int main() {
    vector<int> prices = {3, 3, 5, 0, 0, 3, 1, 4};

    cout << "Maximum Profit: " << maxProfit(prices) << endl;

    return 0;
}
