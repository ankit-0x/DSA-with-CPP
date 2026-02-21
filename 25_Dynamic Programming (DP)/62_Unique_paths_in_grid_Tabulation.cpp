#include<iostream>
#include<vector>
using namespace std;

int uniquePaths(int m, int n, vector<vector<int>>&grid){
    if(grid[0][0]==0 || grid[m-1][n-1]==0) return 0;
    
    vector<vector<int>>dp(m,vector<int>(n,0));
    dp[m-1][n-1]==1;
    //for last row
    for(int j = n-2;j>=0;j--){
        if(grid[m-1][j]==1){
        dp[m-1][j] = 1;
        }
        else{
            break;
        }
    }
    //for last col
    for(int i = m-2;i>=0;i--){
        if(grid[i][n-1]==1){
        dp[i][n-1] = 1;
        }
        else{
            break;
        }
    }

    for(int i=m-2;i>=0;i--){
        for(int j=n-2;j>=0;j--){
            if(grid[i][j] == 1)
            dp[i][j] = dp[i+1][j]+dp[i][j+1];
        }
    }

    return dp[0][0];
}

int main() {
    int m, n;
    cout << "Enter grid dimensions (rows columns): ";
    cin >> m >> n;

    vector<vector<int>>grid(m,vector<int>(n));
    cout<<"Enter the grid matrix : "<<endl;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>grid[i][j];
        }
    }
    cout << "Unique paths: " << uniquePaths(m, n, grid) << endl;
    return 0;
}