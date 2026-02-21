#include <iostream>
#include <vector>
#include <string>
#include <set>
#include <unordered_map>
using namespace std;

void solve(string &tiles, set<string> &result, unordered_map<int, int> &flag, string &s)
{
    for (int i = 0; i < tiles.length(); i++)
    {
        if (flag[i] != 1)
        {
            s.push_back(tiles[i]);
            flag[i] = 1;
            result.insert(s);
            solve(tiles, result, flag, s);
            flag[i] = 0;
            s.pop_back();
        }
    }
}

int main()
{
    string tiles = "";
    cout << "Enter Letters : ";
    getline(cin, tiles);

    set<string> result;
    unordered_map<int, int> flag;
    string s = "";

    solve(tiles, result, flag, s);

    cout << "Total Possibilities : " << result.size();
    return 0;
}