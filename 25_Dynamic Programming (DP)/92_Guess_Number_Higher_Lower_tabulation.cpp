#include <bits/stdc++.h>
using namespace std;


int solve(int n)
{

    vector<vector<int>> dp(n + 2, vector<int>(n + 1, 0));
    for (int start = n; start >= 1; start--)
    {
        for (int end = 1; end <= n; end++)
        {
            if (start >= end)
                continue;
            int ans = INT_MAX;
            for (int i = start; i <= end; i++)
            {
                ans = min(ans, i + max(dp[start][i-1], dp[i + 1][end]));
            }
            dp[start][end] = ans;
        }
    }
    return dp[1][n];
}

int main()
{
    int n;
    cout << "Enter n : ";
    cin >> n;

    int ans = solve(n);
    cout << "Minimum amount of money required to win the game is : " << ans << endl;
    return 0;
} 