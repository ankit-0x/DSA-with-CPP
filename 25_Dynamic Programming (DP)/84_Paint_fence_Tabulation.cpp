#include<iostream>
#include<vector>
using namespace std;

int solve(int n, int k){
   vector<int>dp(n+1,-1);
   dp[1]= k;
   dp[2]= k+k*(k-1);
   for(int i=3;i<=n;i++){
    dp[i]= (dp[i-1]+dp[i-2])*(k-1);
   }
   return dp[n];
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