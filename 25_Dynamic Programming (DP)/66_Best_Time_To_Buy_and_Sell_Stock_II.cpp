#include <iostream>
#include <vector>
using namespace std;

int maxProfit(vector<int> &prices)
{
    int n = prices.size();
    int profit = 0;

    for (int i = 1; i < n; i++)
    {
        if (prices[i] > prices[i - 1])
        {
            profit += prices[i] - prices[i - 1];
        }
    }

    return profit;
}

int main()
{
    vector<int> prices1 = {7, 1, 5, 3, 6, 4};
    cout << "Example 1: " << maxProfit(prices1) << endl; 

    // Example 2
    vector<int> prices2 = {7, 6, 4, 3, 1};
    cout << "Example 2: " << maxProfit(prices2) << endl; 

    // Custom Test Case
    vector<int> prices3 = {3, 2, 6, 5, 0, 3};
    cout << "Custom Test: " << maxProfit(prices3) << endl;

    return 0;
}