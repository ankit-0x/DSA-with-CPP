#include<iostream>
#include<vector>
using namespace std;

int climbingCost(int n, vector<int>& cost){
    vector<int>dp(n+1,-1);
    dp[0]=0;
    dp[1]=0;
    for(int i=2;i<=n;i++){
        dp[i] = min(cost[i-1]+dp[i-1],cost[i-2]+dp[i-2]);
    }

    return dp[n];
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