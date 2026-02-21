#include<iostream>
#include<vector>
using namespace std;

bool check(int num,int i,int j,vector<vector<char>>& board){
    char c = '0'+num;
    for(int col =0;col<9;col++){
        if(board[i][col]== c){
            return 0;
        }
    }

    for(int row=0;row<9;row++){
        if(board[row][j]==c){
            return 0;
        }
    }

    int row = (i/3)*3;
    int col = (j/3)*3;

    for(int a =row;a<row+3;a++){
        for(int b=col;b<col+3;b++){
            if(board[a][b]==c){
                return 0;
            }
        }
    }

    return 1;
}

bool find(int i,int j,vector<vector<char>>& board){
    if(i==9) return 1;
    if(j==9){
        return find(i+1,0,board);
    }

    if(board[i][j]!='.'){
        return find(i,j+1,board);
    }

    for(int num=1;num<10;num++){
        if(check(num,i,j,board)){
            board[i][j]='0'+num;
            if(find(i,j+1,board)){
                return 1;
            }
            board[i][j] = '.';
        }
    }

    return 0;
}

int main(){
    vector<vector<char>> board = {
        {'5','3','.','.','7','.','.','.','.'},
        {'6','.','.','1','9','5','.','.','.'},
        {'.','9','8','.','.','.','.','6','.'},
        {'8','.','.','.','6','.','.','.','3'},
        {'4','.','.','8','.','3','.','.','1'},
        {'7','.','.','.','2','.','.','.','6'},
        {'.','6','.','.','.','.','2','8','.'},
        {'.','.','.','4','1','9','.','.','5'},
        {'.','.','.','.','8','.','.','7','9'}
    };

    if(find(0,0,board)){
        for(int i=0;i<board.size();i++){
            for(int j=0;j<board[i].size();j++){
                cout<<board[i][j]<<" ";
                if(j==2 || j==5){
                    cout<<"| ";
                }
            }
            cout<<endl;
            if(i==2 || i==5){
                cout<<"------+-------+------"<<endl;
            }
        }
    }
    else{
        cout<<"No Solution Exists "<<endl;
    }
    return 0;
}