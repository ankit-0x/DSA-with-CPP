#include<iostream>
#include<vector>
using namespace std;

int climbingCost(int n, vector<int>& cost){
    if(n<=1) return 0;

    return min(cost[n-1]+climbingCost(n-1,cost),cost[n-2]+climbingCost(n-2,cost));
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