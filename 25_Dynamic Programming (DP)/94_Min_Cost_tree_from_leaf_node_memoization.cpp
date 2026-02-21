#include <bits/stdc++.h>
using namespace std;

int minCost(vector<int> &arr, map<pair<int, int>, int> &maxi, int start, int end, vector<vector<int>> &dp)
{
    if (start >= end)
        return 0;
    if (dp[start][end] != -1)
        return dp[start][end];
    int ans = INT_MAX;
    for (int i = start; i < end; i++)
    {
        ans = min(ans, maxi[{start, i}] * maxi[{i + 1, end}] + minCost(arr, maxi, start, i, dp) + minCost(arr, maxi, i + 1, end, dp));
    }
    dp[start][end] = ans;
    return dp[start][end];
}

int solve(vector<int> &arr)
{
    int n = arr.size();
    map<pair<int, int>, int> maxi;
    // Precompute max element and store in map
    for (int i = 0; i < n; i++)
    {
        maxi[{i, i}] = arr[i];
        for (int j = i + 1; j <= n; j++)
        {
            maxi[{i, j}] = max(arr[j], maxi[{i, j - 1}]);
        }
    }

    int start = 0;
    int end = n - 1;
    vector<vector<int>> dp(n + 1, vector<int>(n + 1, -1));
    int ans = minCost(arr, maxi, start, end, dp);
    return ans;
}

int main()
{
    vector<int> arr = {3,6,4,7,2,5};
    int ans = solve(arr);
    cout << "Minimum Cost of Tree From leaf Nodes : " << ans << endl;
    return 0;
}