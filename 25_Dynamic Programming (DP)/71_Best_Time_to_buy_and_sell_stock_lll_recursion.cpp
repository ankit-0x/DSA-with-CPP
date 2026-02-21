#include <iostream>
#include <vector>
using namespace std;

int solve(int day,int canBuy,int transaction,vector<int>& prices,int n){
    if(transaction==0 || day==n){
        return 0;
    }

    if(canBuy){
        int buy = -prices[day]+solve(day+1,0,transaction,prices,n);
        int skip = solve(day+1,1,transaction,prices,n);
        return max(buy,skip);
    }
    else{
        int sell = prices[day]+solve(day+1,1,transaction-1,prices,n);
        int skip = solve(day+1,0,transaction,prices,n);
        return max(sell,skip);
    }
}

int maxProfit(vector<int>& prices) {
    int n = prices.size();
    return solve(0,1,2,prices,n);
}

int main() {
    vector<int> prices = {3, 3, 5, 0, 0, 3, 1, 4};

    cout << "Maximum Profit: " << maxProfit(prices) << endl;

    return 0;
}
