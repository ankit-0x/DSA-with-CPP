#include<iostream>
#include<vector>
using namespace std;

int maxProfit(vector<int>& prices){
    int n = prices.size();
    int stock = prices[0];
    int profit =0;

    for(int i=1;i<n;i++){
        profit = max(profit,prices[i]-stock);
        stock = min(stock,prices[i]);
    }

    return profit;
}

int main(){
    vector<int> prices1 = {7, 1, 5, 3, 6, 4};
    cout << "Example 1: " << maxProfit(prices1) << endl;  // Output: 5
    
    // Example 2
    vector<int> prices2 = {7, 6, 4, 3, 1};
    cout << "Example 2: " << maxProfit(prices2) << endl;  // Output: 0
    
    // Custom Test Case
    vector<int> prices3 = {3, 2, 6, 5, 0, 3};
    cout << "Custom Test: " << maxProfit(prices3) << endl;  // Output: 4
    
    return 0;
}