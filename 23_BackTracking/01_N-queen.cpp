#include<iostream>
#include<string>
#include<vector>
using namespace std;

void solve(int row,vector<string>& Board,vector<bool>& column,vector<bool>& leftDiagonal,vector<bool>& rightDiagonal,vector<vector<string>>&ans,int n){
    if(row == n){
        ans.push_back(Board);
        return;
    }

    for(int j=0;j<n;j++){
        if(column[j]==0 && leftDiagonal[n-1+j-row]==0 && rightDiagonal[row+j]==0){
            Board[row][j]='Q';
            column[j]=1;
            leftDiagonal[n-1+j-row] =1;
            rightDiagonal[row+j]=1;
            solve(row+1,Board,column,leftDiagonal,rightDiagonal,ans,n);
            Board[row][j]='.';
            column[j]=0;
            leftDiagonal[n-1+j-row] =0;
            rightDiagonal[row+j]=0;

        }
    }
}

int main(){
    int n;
    cout<<"Enter the number of Queens : ";
    cin>>n;

    vector<vector<string>>ans;
    vector<string>Board(n);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            Board[i].push_back('.');
        }
    }
    vector<bool>column(n,0);
    vector<bool>leftDiagonal(2*(n-1),0);
    vector<bool>rightDiagonal(2*(n-1),0);
    int row = 0;
    solve(row,Board,column,leftDiagonal,rightDiagonal,ans,n);

    for(int i=0;i<ans.size();i++){
        cout<<"Solution No. "<<i+1<<endl;
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<endl;
        }
        cout<<endl;
    }
    return 0;
}