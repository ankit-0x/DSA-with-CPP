#include<iostream>
#include<vector>
#include<string>
#include<unordered_map>
using namespace std;

unordered_map<int,bool>leftRow;
unordered_map<int,bool>upperLeftDiagonal;
unordered_map<int,bool>bottomLeftDiagonal;

void printSolution(vector<vector<char>>& board,int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<board[i][j];
        }
        cout<<endl;
    }
    cout<<endl<<endl;
}

bool isSafe(vector<vector<char>>& board,int row,int col,int n){
    if(leftRow[row]==true){
        return false;
    }
    if(upperLeftDiagonal[n-1+col-row]==true){
        return false;
    }
    if(bottomLeftDiagonal[row+col]==true){
        return false;
    }
     
    return true;
}

void solve(vector<vector<char>>& board,int col,int n){
    if(col>=n){
        printSolution(board,n);
        return;
    }

    for(int row=0;row<n;row++){
     if(isSafe(board,row,col,n)){
        board[row][col]='Q';
        leftRow[row]=true;
        upperLeftDiagonal[n-1+col-row]=true;
        bottomLeftDiagonal[row+col]=true;
        solve(board,col+1,n);
        board[row][col]='-';
        leftRow[row]=false;
        upperLeftDiagonal[n-1+col-row]=false;
        bottomLeftDiagonal[row+col]=false;
     }
        
    }
}
// bool isSafe(vector<vector<char>>& board,int row,int col,int n){
//     int i=row;
//     int j=col;

//     while(j>=0){
//         if(board[i][j]=='Q'){
//             return false;
//         }
//         j--;
//     }

//     i=row;
//     j=col;
//     while(i>=0 && j>=0){
//         if(board[i][j]=='Q'){
//             return false;
//         }
//         i--,j--;
//     }

//     i=row;
//     j=col;
//     while(i<n && j>=0){
//         if(board[i][j]=='Q'){
//             return false;
//         }
//         i++,j--;
//     }
//     return true;
// }

// void solve(vector<vector<char>>& board,int col,int n){
//     if(col>=n){
//         printSolution(board,n);
//         return;
//     }

//     for(int row=0;row<n;row++){
//      if(isSafe(board,row,col,n)){
//         board[row][col]='Q';
//         solve(board,col+1,n);
//         board[row][col]='-';
//      }
        
//     }
// }

int main(){
    int n;
    cout<<"Enter The Number of Queens : ";
    cin>>n;
 
    vector<vector<char>> board(n,vector<char>(n,'-'));

    int col=0;

    solve(board,col,n);
    return 0;
}