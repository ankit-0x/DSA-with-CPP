#include <iostream>
#include <vector>
using namespace std;

int find(int index, int W, vector<int> &wt, vector<int> &val, int n, vector<vector<int>> &dp)
{
    if (W == 0 || index == 0)
        return 0;
    if (dp[index][W] != -1)
        return dp[index][W];
    if (wt[index - 1] > W)
    {
        return dp[index][W] = find(index - 1, W, wt, val, n, dp);
    }
    else
    {
        return dp[index][W] = max(val[index - 1] + find(index - 1, W - wt[index - 1], wt, val, n, dp), find(index - 1, W, wt, val, n, dp));
    }
}

int knapsack(int W, vector<int> &wt, vector<int> &val, int n)
{
    vector<vector<int>> dp(n + 1, vector<int>(W + 1, -1));
    return find(n, W, wt, val, n, dp);
}

int main()
{
    vector<int> val = {60, 100, 120};
    vector<int> wt = {10, 20, 30};
    int W = 50;
    int n = val.size();

    cout << "Maximum value: " << knapsack(W, wt, val, n) << endl;
    return 0;
}