#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// Directions for moving up, down, left, and right
int row[4] = {-1, 1, 0, 0};
int col[4] = {0, 0, -1, 1};
int r,c;
// Function to check if a cell is valid
bool isValid(int i, int j) {
    return (i >= 0 && i < r && j >= 0 && j < c);
}

// Function to replace 'O's with 'X's
void replaceOWithX(vector<vector<char>>& grid) {
    r = grid.size();
    c = grid[0].size();

    queue<pair<int,int>>q;

    // first row
    for(int j=0;j<c;j++){
        if(grid[0][j]=='O'){
            q.push(make_pair(0,j));
            grid[0][j]='T';
        }
    }
    // first col
    for(int i=1;i<r;i++){
        if(grid[i][0]=='O'){
            q.push(make_pair(i,0));
            grid[i][0]='T';
        }
    }
    // last row
    for(int j=1;j<c;j++){
        if(grid[r-1][j]=='O'){
            q.push(make_pair(r-1,j));
            grid[r-1][j]='T';
        }
    }
    // last col
    for(int i=1;i<r;i++){
        if(grid[i][c-1]=='O'){
            q.push(make_pair(i,c-1));
            grid[i][c-1]='T';
        }
    }

    while(!q.empty()){
        int i = q.front().first;
        int j = q.front().second;
        q.pop();

        for(int k=0;k<4;k++){
            if(isValid(i+row[k],j+col[k]) && grid[i+row[k]][j+col[k]] == '0'){
                grid[i+row[k]][j+col[k]] = 'T';
                q.push(make_pair(i+row[k],j+col[k]));
            }
        }
    }

    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(grid[i][j]=='O'){
                grid[i][j]='X';
            }
            else if(grid[i][j]=='T'){
                grid[i][j]='O';
            }
        }
    }
}

int main() {
    // Example grid
    vector<vector<char>> grid = {
        {'X', 'X', 'X', 'X'},
        {'X', 'O', 'O', 'X'},
        {'X', 'X', 'O', 'X'},
        {'X', 'O', 'X', 'X'}
    };

    // Replace 'O's with 'X's
    replaceOWithX(grid);

    // Print the modified grid
    for (const auto& row : grid) {
        for (char cell : row) {
            cout << cell << " ";
        }
        cout << endl;
    }

    return 0;
}