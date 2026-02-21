#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int row[4]={-1,1,0,0};
int col[4]={0,0,-1,1};

bool valid(int i,int j ,int n){
    return i>=0 && j>=0 && i<n && j<n;
}

bool isPathExists(vector<vector<int>>& matrix){
    int n = matrix.size();
    queue<pair<int,int>>q;
    pair<int,int>start,end;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(matrix[i][j]==1)
             start = {i,j};
            else if(matrix[i][j]==2)
             end = {i,j};
        }
    }
    q.push(start);
    matrix[start.first][start.second] = 0;

    while(!q.empty()){
        int i = q.front().first;
        int j = q.front().second;
        q.pop();

        for(int k=0;k<4;k++){
            int new_i = i+row[k];
            int new_j = j+col[k];

            
            if(valid(new_i,new_j,n)){
                
                if(matrix[new_i][new_j] == 2) 
                return true;

                else if(matrix[new_i][new_j]==3){
                     matrix[new_i][new_j] =0;
                     q.push({new_i,new_j});
                }
            }
        }
    }

    return false;

}

int main(){
    vector<vector<int>>matrix={{3,0,3,0,0},{3,0,0,0,3},{3,3,3,3,3},{0,2,3,0,0},{3,0,0,1,3}};
  
    if(isPathExists(matrix)){
        cout<<"There is a path "<<endl;
    }
    else{
        cout<<"There is no path "<<endl;
    }

    vector<vector<int>>matrix2={{1,3},{3,2}};
 
    if(isPathExists(matrix2)){
        cout<<"There is a path "<<endl;
    }
    else{
        cout<<"There is no path "<<endl;
    }

    return 0;
}