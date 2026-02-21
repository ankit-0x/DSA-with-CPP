#include <iostream>
#include <vector>
#include <string>
#include <unordered_set>
using namespace std;

bool wordBreakHelper(string s, unordered_set<string> &wordset, int start)
{
    if (start >= s.length())
    {
        return true;
    }

    for (int i = start + 1; i <= s.size(); i++)
    {
        string word = s.substr(start, i - start);

        if (wordset.find(word) != wordset.end())
        {
            if (wordBreakHelper(s, wordset, i))
            {
                return true;
            }
        }
    }
    return false;
}

bool transform(string s, vector<string> &worddict)
{
    unordered_set<string> wordset(worddict.begin(), worddict.end());
    return wordBreakHelper(s, wordset, 0);
}

int main()
{
    string s = "";
    cout << "Enter string : ";
    getline(cin, s);

    int n;
    cout << "Enter Size of worddict : ";
    cin >> n;

    vector<string> worddict(n);

    cin.ignore();
    for (int i = 0; i < n; i++)
    {
        cout << "Enter element " << i + 1 << " of worddict : ";
        getline(cin, worddict[i]);
    }

    if (transform(s, worddict))
    {
        cout << "The String can be Segmented into dictionary words \n";
    }
    else
    {
        cout << "The String cannot be Segmented into dictionary words \n";
    }

    return 0;
}