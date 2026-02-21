#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int r,c;
int row[8]={-1,-1,-1,1,1,1,0,0};
int col[8]={-1,0,1,-1,0,1,-1,1};

bool valid(int i,int j){
    return (i>=0 && i<r && j>=0 && j<c);
}

int numIslands(vector<vector<int>>& grid) {
   r = grid.size();
   c = grid[0].size();

   queue<pair<int,int> >q;
    int count =0;
   for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
        if(grid[i][j]== 1){
            count++;
            q.push(make_pair(i,j));
            grid[i][j]=0;

            while(!q.empty()){
                int new_i = q.front().first;
                int new_j = q.front().second;
                q.pop();

                for(int k=0;k<8;k++){
                    if(valid(new_i+row[k],new_j+col[k]) && grid[new_i+row[k]][new_j+col[k]]){
                        grid[new_i+row[k]][new_j+col[k]] =0;
                        q.push(make_pair(new_i+row[k],new_j+col[k]));
                    } 
                }
            }
        }
    }
   }
   return count;
}

int main() {
    // Example grid
    vector<vector<int>> grid = {
        {1, 1, 0, 0, 0},
        {1, 1, 0, 0, 0},
        {0, 0, 1, 0, 0},
        {0, 0, 0, 1, 1}
    };

    // Count the number of islands
    int islands = numIslands(grid);

    cout << "Number of islands: " << islands << endl;

    return 0;
}