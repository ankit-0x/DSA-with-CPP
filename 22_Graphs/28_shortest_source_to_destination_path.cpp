#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int row[4]={-1,1,0,0};
int col[4]={0,0,-1,1};

bool valid(int i,int j,int N,int M){
    return i>=0 && j>=0 && i<N && j<M;
}

int minimumSteps(int N,int M,int dest_i,int dest_j, vector<vector<int>>& graph){

    if(graph[0][0]==0) return -1;
    if(dest_i ==0 && dest_j ==0) return 0;
    queue<pair<int,int>>q;
    q.push({0,0});
    graph[0][0] = 1;
    int step =0;
    while(!q.empty()){
        int count = q.size();
        while(count--){
            int i = q.front().first;
            int j = q.front().second;
            q.pop();

            for(int k=0;k<4;k++){
                int new_i = i+row[k];
                int new_j = j+col[k];

                if(new_i == dest_i && new_j == dest_j) return step+1;
                if(valid(new_i,new_j,N,M) && graph[new_i][new_j]){
                    graph[new_i][new_j] = 0;
                    q.push({new_i,new_j});
                }
            }
        }
        step++;
    }
    return -1;
}

int main(){
    vector<vector<int>>graph= {{1,1,1,0},{1,0,1,0},{1,0,1,1},{1,0,0,1},{1,1,1,1}};
    int N = graph.size();
    int M = graph[0].size();
    int dest_i = 4;
    int dest_j = 2;

    int steps = minimumSteps(N,M,dest_i,dest_j,graph);
    cout<<"Minimum steps to reach destinations is : "<<steps<<endl;
    return 0;

}