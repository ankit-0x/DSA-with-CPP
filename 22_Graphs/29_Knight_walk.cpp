#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int row[8]={2,2,-2,-2,1,-1,1,-1};
int col[8]={1,-1,1,-1,2,2,-2,-2};

bool valid(int i,int j,int N){
    return i>=0 && j>=0 && i<N && j<N;
}

int minStepToReachTarget(int N,vector<int>& knight,vector<int>& target){
    queue<pair<int,int>>q;
    q.push({knight[0],knight[1]});
    vector<vector<bool>>chessBoard(N,vector<bool>(N,0));
    chessBoard[knight[0]][knight[1]] =1;

    if(target[0]==knight[0] && target[1]==knight[1]) return 0;

    int step =0;
    while(!q.empty()){
        int count = q.size();
        while(count--){
            int i = q.front().first;
            int j = q.front().second;
            q.pop();
            
            for(int k =0;k<8;k++){
                int new_i = i+row[k];
                int new_j = j+col[k];

                if(new_i == target[0] && new_j== target[1]) return step+1;

                if(valid(new_i,new_j,N)&& !chessBoard[new_i][new_j]){
                    chessBoard[new_i][new_j] = 1;
                    q.push({new_i,new_j});
                }
            }

        }
        step++;
    }
    return -1;
}

int main(){
    vector<int>knight ={1,4};
    vector<int>target = {7,1};
    int N = 8;
    int ans = minStepToReachTarget(N,knight,target);
    cout<<"Minimum steps to reach target by knight is "<<ans<<endl;
    return 0;
}