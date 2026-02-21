#include<iostream>
#include<vector>
using namespace std;

int row[4] = {-1,1,0,0};
int col[4] = {0,0,-1,1};

bool check(int i, int j , int n, int m){
    return i>-1 && j>-1 && i<n && j<m;
}

 void DFS(int i, int j , vector<vector<int>>& matrix, vector<vector<int>>& path, int n, int m){
    path[i][j]=1;

    for(int k=0;k<4;k++){
        if(check(i+row[k], j+col[k],n,m) && matrix[i][j]<matrix[i+row[k]][j+col[k]]){
            if(path[i+row[k]][j+col[k]]==0){
                DFS(i+row[k],j+col[k],matrix,path,n,m);
            }
            path[i][j] = max(path[i][j],1+path[i+row[k]][j+col[k]]);
        }
    }
}

int longestIncreasingPath(vector<vector<int>> & matrix){
    int n = matrix.size();
    int m = matrix[0].size();
    vector<vector<int>>path(n, vector<int>(m,0));
    int total=0;
    for(int i=0; i<n;i++){
       for(int j=0 ; j<m; j++){
            if(path[i][j]==0){
                DFS(i,j,matrix,path,n,m);
                total = max(total,path[i][j]);
            }
       }
    }
    return total;
}

int main() {
   
    vector<vector<int>> matrix = {
        {9, 9, 4},
        {6, 6, 8},
        {2, 1, 1}
    };

    cout << "Longest Increasing Path: " << longestIncreasingPath(matrix) << endl;
    return 0;
}
