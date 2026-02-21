#include <iostream>
#include <string>
#include <vector>
using namespace std;

int solve(string &a, string &b)
{

    vector<vector<int>> dp(a.length()+1, vector<int>(b.length()+1, -1));
    for (int col = 0; col <= b.length(); col++)
    {
        dp[a.length()][col] = b.length() - col;
    }
    for (int row = 0; row <= a.length(); row++)
    {
        dp[row][b.length()] = a.length() - row;
    }

    for (int i = a.length() - 1; i >= 0; i--)
    {
        for (int j = b.length()-1; j >= 0; j--)
        {
            int ans;
            if (a[i] == b[j])
            {
                ans = 0 + dp[i+1][j+1];
            }
            else
            {
                int replace = 1 + dp[i+1][j+1];
                int insert = 1 + dp[i][j+1];
                int remove = 1 + dp[i+1][j];
                ans = min(replace, min(insert, remove));
            }
            dp[i][j] = ans;
        }
    }
    return dp[0][0];
}

int main()
{
    string word1 = "ankit";
    string word2 = "amit";

    int ans = solve(word1, word2);
    cout << "Total Operations need to convert " << word1 << " to " << word2 << " are: " << ans << endl;
    return 0;
}