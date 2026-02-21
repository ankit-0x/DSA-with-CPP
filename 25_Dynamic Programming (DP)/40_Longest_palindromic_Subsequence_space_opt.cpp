#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int longestPalindromicSubsequence(string A , int n)
{
    string B = A;
    reverse(B.begin(),B.end());
    vector<int>dp(n+1,0);
    for (int i = 1; i <= n; i++)
    {   int curr=0 ;
        int prev=0;
        for (int j = 1; j <= n; j++)
        {
            prev = curr;
            curr = dp[j];
            if (A[i - 1] == B[j - 1])
            {
                dp[j] = 1 + prev;
            }

            else
            { 
                dp[j] = max(dp[j],dp[j-1]);
            }
        }
    }
    return dp[n];
}

int main()
{
    string A = "bbabcbcab";
    int result2 = longestPalindromicSubsequence(A,A.length());

    cout << "Length of LPS is " << result2 << endl;
    return 0;
}