#include<iostream>
#include<vector>
using namespace std;

int ways(int n,vector<int>& cost,vector<int>& dp){
    if(n<=1) return 0;
    if(dp[n]!=-1){
        return dp[n];
    }

    return dp[n] = min(cost[n-1]+ways(n-1,cost,dp),cost[n-2]+ways(n-2,cost,dp));
}

int climbingCost(int n, vector<int>& cost){
   vector<int>dp(n+1,-1);

    return ways(n,cost,dp);
}

int main(){
    int n;
    cout<<"Enter the number of Stairs : ";
    cin>>n;

    vector<int>cost(n);
    for(int i=0;i<n;i++){
        cout<<"Enter the cost of stair "<<i<<" to reach next stair : ";
        cin>>cost[i];
    }

    int minCost = climbingCost(n,cost);
    cout<<"Minimum cost to reach stair "<<n<<" from stair 0 : "<<minCost<<endl;
    return 0;
}