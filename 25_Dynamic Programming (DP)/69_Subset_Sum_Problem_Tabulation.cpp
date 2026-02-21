#include<iostream>
#include<vector>
using namespace std;

bool isFoundSubsetSum(int set[], int n, int sum){
    vector<vector<int>>dp(n+1,vector<int>(sum+1,-1));
    for(int j=0;j<=sum;j++){
        dp[0][j]=0;
    }
    for(int i=0;i<=n;i++){
        dp[i][0]=1;
    }

    for(int i=1;i<=n;i++){
        for(int j=1;j<=sum;j++){
            if(j<set[i-1]){
                dp[i][j] = dp[i-1][j];
            }
            else{
                dp[i][j]= dp[i-1][j-set[i-1]] || dp[i-1][j];
            }
        }
    }
    return dp[n][sum];
}

int main() {
    int set[] = {3, 34, 4, 12, 5, 2};
    int sum = 10;
    int n = sizeof(set) / sizeof(set[0]);

    if (isFoundSubsetSum(set, n, sum))
        cout << "Found a subset with the given sum.";
    else
        cout << "No subset with the given sum.";
    return 0;
}