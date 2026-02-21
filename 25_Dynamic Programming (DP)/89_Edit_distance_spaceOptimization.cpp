#include <iostream>
#include <string>
#include <vector>
using namespace std;

int solve(string &a, string &b)
{
    vector<int>curr(a.length()+1,0);
    vector<int>next(a.length()+1,0);
    
    for (int row = 0; row <= a.length(); row++)
    {
        next[row] = a.length() - row;
    }

    for (int j = b.length() - 1; j >= 0; j--)
    {   curr[a.length()] = b.length()-j;
        for (int i = a.length()-1; i >= 0; i--)
        {
            int ans;
            if (a[i] == b[j])
            {
                ans = 0 + next[i+1];
            }
            else
            {
                int replace = 1 + next[i+1];
                int insert = 1 + next[i];
                int remove = 1 + curr[i+1];
                ans = min(replace, min(insert, remove));
            }
            curr[i] = ans;
        }
        next = curr;
    }
    return curr[0];
}

int main()
{
    string word1 = "ankit";
    string word2 = "amit";

    int ans = solve(word1, word2);
    cout << "Total Operations need to convert " << word1 << " to " << word2 << " are: " << ans << endl;
    return 0;
}