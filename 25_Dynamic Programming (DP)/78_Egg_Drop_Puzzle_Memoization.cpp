#include<iostream>
#include<vector>
using namespace std;

int eggDrop(int eggs, int floors , vector<vector<int>>& dp){
    if(eggs==1) return floors;
    if(floors==0) return 0;
    if(dp[eggs][floors]!=-1){
        return dp[eggs][floors];
    }

    int ans = INT_MAX;
    for(int a = 1; a<=floors ; a++){
        int temp = 1+ max(eggDrop(eggs-1,a-1,dp),eggDrop(eggs,floors-a,dp));
        ans = min(ans,temp);
    }

    return dp[eggs][floors] = ans;
}

int find(int n, int k){
    vector<vector<int>>dp(n+1,vector<int>(k+1,-1));
    return eggDrop(n,k,dp);
}

int main() {
    int eggs = 3;
    int floors = 16;
    cout << "Minimum attempts needed: " << find(eggs, floors) << endl;
    return 0;
}