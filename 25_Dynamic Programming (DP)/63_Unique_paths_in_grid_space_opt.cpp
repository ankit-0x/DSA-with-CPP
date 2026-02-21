#include <iostream>
#include <vector>
using namespace std;

int uniquePaths(int m, int n, vector<vector<int>> &grid)
{
    if (grid[0][0] == 0 || grid[m - 1][n - 1] == 0)
        return 0;

    vector<int> dp(n, 0);
    dp[n - 1] = 1;

    for (int i = m - 1; i >= 0; i--)
    {
        for (int j = n - 1; j >= 0; j--)
        {
            if (grid[i][j] == 0)
            {
                dp[j] = 0;
            }
            else if(j<n-1)
            {
                dp[j] = dp[j] + dp[j + 1];
            }
        }
    }

    return dp[0];
}

int main()
{
    int m, n;
    cout << "Enter grid dimensions (rows columns): ";
    cin >> m >> n;

    vector<vector<int>> grid(m, vector<int>(n));
    cout << "Enter the grid matrix : " << endl;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> grid[i][j];
        }
    }
    cout << "Unique paths: " << uniquePaths(m, n, grid) << endl;
    return 0;
}