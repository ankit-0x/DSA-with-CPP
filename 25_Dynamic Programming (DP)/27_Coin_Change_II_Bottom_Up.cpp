#include <iostream>
#include <vector>
using namespace std;

int coinChange(vector<int> &coins, int amount)
{
    int n = coins.size();
    vector<vector<int>> dp(n + 1, vector<int>(amount + 1, 0));
    for (int i = 0; i <= n; i++)
        dp[i][0] = 1;

    for (int i = 1; i <= n; i++)
    {
        for (int a = 1; a <= amount; a++)
        {
            if (coins[i - 1] > a)
            {
                dp[i][a] = dp[i - 1][a];
            }
            else
            {
                dp[i][a] = dp[i][a - coins[i - 1]] + dp[i - 1][a];
            }
        }
    }
    return dp[n][amount];
}

int main()
{
    int n;
    cout << "Enter how many types of coin do you have : ";
    cin >> n;
    vector<int> coins(n);
    cout << "Enter coins : ";
    for (int i = 0; i < n; i++)
    {
        cin >> coins[i];
    }
    int amount;
    cout << "Enter the total amount: ";
    cin >> amount;

    int ans = coinChange(coins, amount);
    cout << "You can make the amount in : " << ans << " ways" << endl;
    return 0;
}