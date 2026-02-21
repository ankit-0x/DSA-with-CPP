#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

bool wordBreak(string s, vector<string>& wordDict){
    unordered_set<string>wordSet(wordDict.begin(),wordDict.end());
    int n = s.length();
    vector<bool>dp(n+1,false);
    dp[0]=true;
    for(int i=1;i<=n;i++){
        for(int j=0;j<i;j++){
            if(dp[j] && wordSet.count(s.substr(j,i-j))){
                dp[i]=true;
                break;
            }
        }
    }
    return dp[n];
}

int main() {
    // string s = "leetcode";
    // vector<string> wordDict = {"leet", "code"};
    // string s = "applepenapple";
    // vector<string> wordDict = {"apple", "pen"};
    string s = "applepenappleapen";
    vector<string> wordDict = {"apple", "pen"};

    if (wordBreak(s, wordDict)) {
        cout << "True" << endl;
    } else {
        cout << "False" << endl;
    }

    return 0;
}