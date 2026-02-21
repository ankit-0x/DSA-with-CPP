#include<iostream>
#include<vector>
#include<string>
using namespace std;

int find(int n, int m, string A, string B,int& ans,vector<vector<int>>& dp){
    if(n==0 || m==0) return 0;

    if(dp[n][m]!=-1) return dp[n][m];

    int len=0;

    if(A[n-1] == B[m-1]){
        len = 1+find(n-1,m-1,A,B,ans,dp);
        ans = max(ans,len);
    }

    find(n-1,m,A,B,ans,dp);
    find(n,m-1,A,B,ans,dp);

    return dp[n][m] = len;
}

int longestCommonSubstring(string A, string B){
    int n = A.length();
    int m = B.length();
    int ans =0;

    vector<vector<int>>dp(n+1,vector<int>(m+1,-1));
    find(n,m,A,B,ans,dp);
    return ans;
}

int main(){
    string A="";
    cout<<"Enter The First String : ";
    getline(cin,A);
    string B="";
    cout<<"Enter The Second String : ";
    getline(cin,B);

    int result = longestCommonSubstring(A,B);
    cout<<"The Length of Longest Common Substring is: "<<result<<endl;
    return 0;
}