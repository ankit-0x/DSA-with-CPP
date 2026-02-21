#include <bits/stdc++.h>
using namespace std;

int solve(int n, int k, int target, vector<vector<int>> &dp)
{
    if (target == 0 && n == 0)
        return 1;
    if (target == 0 && n != 0)
        return 0;
    if (target != 0 && n == 0)
        return 0;
    if (dp[n][target] != -1)
        return dp[n][target];
    int ans = 0;
    for (int i = 1; i <= k; i++)
    {
        int recans = 0;
        if (target - i >= 0)
            recans = solve(n - 1, k, target - i,dp);

        ans = ans + recans;
    }
    dp[n][target] = ans;
    return ans;
}

int find(int n, int k, int target)
{
    vector<vector<int>> dp(n + 1, vector<int>(target + 1, -1));
    int ans = solve(n, k, target, dp);
    return ans;
}

int main()
{
    int n, k, target;
    cout << "Enter no. of dice : ";
    cin >> n;
    cout << "Enter no. of faces should each dice have: ";
    cin >> k;
    cout << "Enter target sum : ";
    cin >> target;

    int totalWays = find(n, k, target);
    cout << "Total number of ways to roll dice, to get target sum is : " << totalWays << endl;
    return 0;
}