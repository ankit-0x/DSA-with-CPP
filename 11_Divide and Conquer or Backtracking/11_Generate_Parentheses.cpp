#include <iostream>
#include <vector>
#include <string>
using namespace std;

void solve(vector<string> &ans, int open, int close, string &output, int n)
{
    if (open == 0 && close == 0)
    {
        ans.push_back(output);
        return;
    }

    // INCLUDE OPEN
    if (open > 0)
    {
        output.push_back('(');
        solve(ans, open - 1, close, output, n);
        output.pop_back();
    }

    // INCLUDE CLOSE
    if (close > open)
    {
        output.push_back(')');
        solve(ans, open, close - 1, output, n);
        output.pop_back();
    }
}

int main()
{
    int n;
    cout << "Enter the value of n : ";
    cin >> n;

    int open = n;
    int close = n;

    vector<string> ans;
    string output = "";

    solve(ans, open, close, output, n);

    for (auto i : ans)
    {
        cout << i << " ";
    }
    return 0;
}