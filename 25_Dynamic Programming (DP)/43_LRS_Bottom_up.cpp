#include<iostream>
#include<vector>
#include<string>
using namespace std;

int longestRepeatedSubsequence(string s, int n){
    vector<vector<int>>dp(n+1,vector<int>(n+1,0)); 
    
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(i==j || s[i-1]!=s[j-1]){
               dp[i][j] = max(dp[i-1][j],dp[i][j-1]);
            }
        
            else{
                dp[i][j] = 1+dp[i-1][j-1];
            }
        }
    }
    return dp[n][n];
}

int main() {
    string str = "aabcdaa";
    
    int result2 = longestRepeatedSubsequence(str,str.length());
    
    cout << "Length of LRS is " << result2 << endl; 
    return 0;
}