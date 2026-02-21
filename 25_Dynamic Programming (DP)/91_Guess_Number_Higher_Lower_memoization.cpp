#include<bits/stdc++.h>
using namespace std;

int find(int start,int end,vector<vector<int>>&dp){
    if(start>=end)  return 0;
    if(dp[start][end]!=-1) return dp[start][end];
    int ans = INT_MAX;
    for(int i=start;i<=end;i++){
        ans = min(ans, i+ max(find(start,i-1,dp),find(i+1,end,dp)));
    }
    dp[start][end]=ans;
    return ans;
}

int solve(int n){
    int start =1;
    int end = n;
    vector<vector<int>>dp(n+1,vector<int>(n+1,-1));
    return find(start,end,dp);
}

int main(){
    int n;
    cout<<"Enter n : ";
    cin>>n;

    int ans = solve(n);
    cout<<"Minimum amount of money required to win the game is : "<<ans<<endl;
    return 0;
}