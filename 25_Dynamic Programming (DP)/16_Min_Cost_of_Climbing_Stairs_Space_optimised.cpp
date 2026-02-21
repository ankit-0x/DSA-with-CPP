#include<iostream>
#include<vector>
using namespace std;

int climbingCost(int n, vector<int>& cost){
    int curr,prev=0,prev1=0;
    for(int i=2;i<=n;i++){
        curr = min(cost[i-1]+prev,cost[i-2]+prev1);
        prev1=prev;
        prev=curr;
    }

    return curr;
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