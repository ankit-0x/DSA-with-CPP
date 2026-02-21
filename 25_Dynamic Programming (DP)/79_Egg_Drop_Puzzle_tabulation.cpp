#include <iostream>
#include <vector>
using namespace std;

int find(int n, int k)
{
    vector<vector<int>> dp(n + 1, vector<int>(k + 1, 0));
    for (int j = 0; j <= k; j++)
    {
        dp[1][j] = j;
    }

    for (int i = 2; i <= n; i++)
    {
        for (int j = 1; j <= k; j++)
        {

            int ans = INT_MAX;
            for (int a = 1; a <= j; a++)
            {
                int temp = 1 + max( dp[i-1][a-1], dp[i][j-a]);
                ans = min(ans, temp);
            }

            dp[i][j] = ans;
        }
    }
    return dp[n][k];
}

int main()
{
    int eggs = 2;
    int floors = 100;
    cout << "Minimum attempts needed: " << find(eggs, floors) << endl;
    return 0;
}