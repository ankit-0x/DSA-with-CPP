#include <iostream>
#include <vector>
#include <string>
using namespace std;

int longestCommonSubsequence(string s1, string s2, int n, int m)
{

    vector<int>dp(m+1,0);
    for (int i = 1; i <= n; i++)
    {   int curr=0 ;
        int prev=0;
        for (int j = 1; j <= m; j++)
        {
            prev = curr;
            curr = dp[j];
            if (s1[i - 1] == s2[j - 1])
            {
                dp[j] = 1 + prev;
            }

            else
            { 
                dp[j] = max(dp[j],dp[j-1]);
            }
        }
    }
    return dp[m];
}

int main()
{
    string s1 = "AGGTAB";
    string s2 = "GXTXAYB";

    int result = longestCommonSubsequence(s1, s2, s1.length(), s2.length());

    cout << "Length of LCS is " << result << endl;

    string str1 = "ABCDGH";
    string str2 = "AEDFHR";

    int result2 = longestCommonSubsequence(str1, str2, str1.length(), str2.length());

    cout << "Length of LCS is " << result2 << endl;
    return 0;
}