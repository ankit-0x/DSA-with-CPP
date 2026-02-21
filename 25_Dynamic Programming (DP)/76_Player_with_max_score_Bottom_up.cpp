#include <iostream>
#include <vector>
using namespace std;

bool playerOne(int N, vector<int> &points)
{
    vector<vector<vector<pair<int, int>>>> dp(N, vector<vector<pair<int, int>>>(N, vector<pair<int, int>>(2, {0, 0})));
    for (int i = 0; i < N; i++)
    {
        dp[i][i][0] = {points[i], 0};
        dp[i][i][1] = {0, points[i]};
    }

    for (int i = N - 1; i >= 0; i--)
    {
        for (int j = i + 1; j <= N - 1; j++)
        {
            for (int k = 1; k >= 0; k--)
            {
                pair<int, int> score1;
                pair<int, int> score2;
                if (k == 0)
                {
                    score1 = dp[i + 1][j][1 - k];
                    score2 = dp[i][j - 1][1 - k];
                    score1.first += points[i];
                    score2.first += points[j];
                    if (score1.first > score2.first)
                    {
                        dp[i][j][k] = score1;
                    }
                    else
                    {
                        dp[i][j][k] = score2;
                    }
                }
                else
                {
                    score1 = dp[i + 1][j][1 - k];
                    score2 = dp[i][j - 1][1 - k];
                    score1.second += points[i];
                    score2.second += points[j];
                    if (score1.second > score2.second)
                    {
                        dp[i][j][k] = score1;
                    }
                    else
                    {
                        dp[i][j][k] = score2;
                    }
                }
            }
        }
    }

    return dp[0][N - 1][0].first > dp[0][N - 1][0].second;
}

int main()
{
    vector<int> points = {3, 7, 4, 5};
    int N = points.size();
    if (playerOne(N, points))
    {
        cout << "Player 1 wins" << endl;
    }
    else
    {
        cout << "Player 2 wins" << endl;
    }
    return 0;
}