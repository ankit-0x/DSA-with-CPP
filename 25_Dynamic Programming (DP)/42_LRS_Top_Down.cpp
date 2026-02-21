#include<iostream>
#include<vector>
#include<string>
using namespace std;

int find(string s,int n, int m, vector<vector<int>>& dp){
    if(n==0 || m==0) return 0;

    if(dp[n][m]!=-1) return dp[n][m];
    if(n==m || s[n-1]!=s[m-1]){
        return dp[n][m] = max(find(s,n-1,m,dp),find(s,n,m-1,dp));
    }

    return dp[n][m] = 1+find(s,n-1,m-1,dp);
}

int longestRepeatedSubsequence(string s, int n){
    vector<vector<int>>dp(n+1,vector<int>(n+1,-1)); 
    return find(s,n,n,dp);   
}

int main() {
    string str = "aabcdaa";
    
    int result2 = longestRepeatedSubsequence(str,str.length());
    
    cout << "Length of LCS is " << result2 << endl; 
    return 0;
}