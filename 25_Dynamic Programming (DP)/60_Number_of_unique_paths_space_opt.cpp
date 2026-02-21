#include<iostream>
#include<vector>
using namespace std;

int uniquePaths(int rows, int cols){
    vector<int>dp(cols,1);

    for(int i = rows-2;i>=0;i--){
        for(int j = cols-2;j>=0;j--){
            dp[j] = dp[j] + dp[j+1];
        }
    }

    return dp[0];
}

int main() {
    int rows, cols;
    cout << "Enter number of rows: ";
    cin >> rows;
    cout << "Enter number of columns: ";
    cin >> cols;
    
    cout << "Number of unique paths: " << uniquePaths(rows, cols) << endl;
    return 0;
}