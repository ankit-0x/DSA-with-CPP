#include <bits/stdc++.h>
using namespace std;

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

    vector<vector<int>> dp(n + 2, vector<int>(n + 1, 0));
    for (int start = n; start >= 0; start--)
    {
        for (int end = 0; end <= n - 1; end++)
        {
            if (start >= end)
            {
                continue;
            }
            int ans = INT_MAX;
            for (int i = start; i < end; i++)
            {
                ans = min(ans, maxi[{start, i}] * maxi[{i + 1, end}] + dp[start][i] + dp[i + 1][end]);
            }
            dp[start][end] = ans;
        }
    }
    return dp[0][n - 1];
}

int main()
{
    vector<int> arr = {3, 6, 4, 7, 2, 5};
    int ans = solve(arr);
    cout << "Minimum Cost of Tree From leaf Nodes : " << ans << endl;
    return 0;
}