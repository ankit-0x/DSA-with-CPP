#include <bits/stdc++.h>
using namespace std;

bool equalSubsetSum(vector<int> &arr)
{
    int n = arr.size();
    int index = 0;
    int totalSum = 0;

    for (int i = 0; i < n; i++)
    {
        totalSum += arr[i];
    }

    if (totalSum & 1)
    {
        return false;
    }

    int target = totalSum / 2;
    int currSum = 0;
    vector<vector<bool>> dp(n + 2, vector<bool>(target + 1, 0));
    for (int row = 0; row <= n; row++)
    {
        dp[row][target] = 1;
    }

    for (int index = n - 1; index >= 0; index--)
    {
        for (int sum = target; sum >= 0; sum--)
        {
            bool include = 0;
            if (sum + arr[index] <= target)
                include = dp[index + 1][sum + arr[index]];

            bool exclude = dp[index + 1][sum];
            dp[index][sum] = (include || exclude);
        }
    }
    return dp[0][0];
}

int main()
{
     vector<int>arr = {1,5,11,5};
    // vector<int> arr = {1, 2, 3, 4, 5};
    if (equalSubsetSum(arr))
    {
        cout << "True" << endl;
    }
    else
    {
        cout << "False" << endl;
    }
    return 0;
}