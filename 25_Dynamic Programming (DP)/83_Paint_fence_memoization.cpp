#include<iostream>
#include<vector>
using namespace std;

int find(int n,int k, vector<int>&dp){
    if(n==1) return k;
    if(n==2) return k+k*(k-1);
    if(dp[n]!=-1){
        return dp[n];
    }

    return dp[n]= (find(n-1,k,dp)+find(n-2,k,dp))*(k-1);
}

int solve(int n, int k){
   vector<int>dp(n+1,-1);
   return find(n,k,dp);
}

int main(){
    int n;
    cout<<"Enter the Number of posts: ";
    cin>>n;
    int k;
    cout<<"Enter the number of colors: ";
    cin>>k;

    int ans = solve(n,k);
    cout<<"In "<<ans<<" ways you can paint the posts"<<endl;
    return 0;
}