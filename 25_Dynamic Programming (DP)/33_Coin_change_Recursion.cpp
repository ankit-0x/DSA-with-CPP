#include<iostream>
#include<vector>
#include<limits>
using namespace std;

int coinChange(vector<int>& coins,int amount){
    if(amount==0) return 0;
    if(amount<0) return INT_MAX;

    int mini = INT_MAX;
    for(int i=0;i<coins.size();i++){
        int ans = coinChange(coins,amount-coins[i]);
        if(ans!=INT_MAX){
            mini= min(mini,ans+1);
        }
    }
    return (mini==INT_MAX)?-1:mini;
}

int main() {
    vector<int> coins = {1, 2, 5};
    int amount = 11;
    
    int result = coinChange(coins, amount);
    cout << "Minimum coins needed: " << result << endl;
    
    return 0;
}