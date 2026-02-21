#include <iostream>
#include <vector>
#include <string>
using namespace std;

bool isSafe(vector<vector<int>> &maze, int row, int col, int x, int y, vector<vector<bool>> &visited)
{
    if (((x >= 0 && x < row) && (y >= 0 && y < col)) && (maze[x][y] == 1) && (visited[x][y] == false))
    {
        return true;
    }
    else
    {
        return false;
    }
}

// void solveMaze(vector<vector<int>>& maze,int row,int col,int x,int y,vector<vector<bool>>& visited,vector<string>& path,string output){
//     if(x==row-1 && y==col-1){
//         path.push_back(output);
//         return;
//     }
//     //Down movement
//     if(isSafe(maze,row,col,x+1,y,visited)){
//         visited[x+1][y]=true;
//         solveMaze(maze,row,col,x+1,y,visited,path,output+'D');
//         visited[x+1][y]=false;
//     }
//     //Left movement
//     if(isSafe(maze,row,col,x,y-1,visited)){
//         visited[x][y-1]=true;
//         solveMaze(maze,row,col,x,y-1,visited,path,output+'L');
//         visited[x][y-1]=false;
//     }
//     //Right movement
//     if(isSafe(maze,row,col,x,y+1,visited)){
//         visited[x][y+1]=true;
//         solveMaze(maze,row,col,x,y+1,visited,path,output+'R');
//         visited[x][y+1]=false;
//     }
//     //Up movement
//     if(isSafe(maze,row,col,x-1,y,visited)){
//         visited[x-1][y]=true;
//         solveMaze(maze,row,col,x-1,y,visited,path,output+'U');
//         visited[x-1][y]=false;
//     }
// }

void solveMaze(vector<vector<int>> &maze, int row, int col, int x, int y, vector<vector<bool>> &visited, vector<string> &path, string output)
{
    int dx[4] = {1, 0, 0, -1};
    int dy[4] = {0, -1, 1, 0};
    char direc[4] = {'D', 'L', 'R', 'U'};
    if (x == row - 1 && y == col - 1)
    {
        path.push_back(output);
        return;
    }

    for (int k = 0; k < 4; k++)
    {
        int newx = dx[k] + x;
        int newy = dy[k] + y;
        char dir = direc[k];

        if (isSafe(maze, row, col, newx, newy, visited))
        {
            visited[newx][newy] = true;
            solveMaze(maze, row, col, newx, newy, visited, path, output + dir);
            visited[newx][newy] = false;
        }
    }
}

int main()
{
    int row;
    cout << "Enter Rows : ";
    cin >> row;

    int col;
    cout << "Enter Columns : ";
    cin >> col;

    cout << "Enter Maze Matrix : \n";
    vector<vector<int>> maze(row, vector<int>(col));
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cin >> maze[i][j];
        }
    }

    vector<vector<bool>> visited(row, vector<bool>(col, false));
    visited[0][0] = true;

    vector<string> path;
    string output = "";

    if (maze[0][0] == 1)
    {
        solveMaze(maze, row, col, 0, 0, visited, path, output);
    }

    if (path.empty())
    {
        cout << "No Paths exists\n";
    }
    else
    {
        cout << "Total Paths : ";
        for (auto p : path)
        {
            cout << p << " ";
        }
    }
    return 0;
}