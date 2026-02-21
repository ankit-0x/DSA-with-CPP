#include<iostream>
#include<vector>
using namespace std;

int minPathSum(vector<vector<int>>& grid){
    int n = grid.size();
    int m = grid[0].size();

    //last row
    for(int j=m-2;j>=0;j--){
        grid[n-1][j]+=grid[n-1][j+1];
    }
    //last col
    for(int i=n-2;i>=0;i--){
        grid[i][m-1]+=grid[i+1][m-1];
    }

    for(int i=n-2;i>=0;i--){
        for(int j=m-2;j>=0;j--){
            grid[i][j] += min(grid[i][j+1],grid[i+1][j]);
        }
    }

    return grid[0][0];
}

int main() {
    
    // Example for grid minimum path sum
    vector<vector<int>> grid = {
        {1, 3, 1},
        {1, 5, 1},
        {4, 2, 1}
    };
    
    cout << "Minimum path sum in grid: " << minPathSum(grid) << endl;
    
    return 0;
}