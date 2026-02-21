#include<iostream>
#include<vector>
#include<string>
using namespace std;

int longestRepeatedSubsequence(string s, int n){
    vector<int>dp(n+1,0); 
    
    for(int i=1;i<=n;i++){
        int curr=0;
        int prev = 0;
        for(int j=1;j<=n;j++){
            prev = curr;
            curr = dp[j];
            if(i==j || s[i-1]!=s[j-1]){
               dp[j] = max(dp[j],dp[j-1]);
            }
        
            else{
                dp[j] = 1+prev;
            }
        }
    }
    return dp[n];
}

int main() {
    string str = "aabcdaa";
    
    int result2 = longestRepeatedSubsequence(str,str.length());
    
    cout << "Length of LRS is " << result2 << endl; 
    return 0;
}