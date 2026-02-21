#include<iostream>
#include<vector>
using namespace std;

bool DFS(int node,vector<vector<bool>>& graph,vector<int>& color,int m,int n){
    for(int i=0;i<m;i++){
        bool isPossible =1;
        for(int j=0;j<n;j++){
            if(graph[node][j] && color[j]==i){
                isPossible=0;
                break;
            }
        }

        if(!isPossible){
            continue;
        }
        color[node]=i;

        for(int j=0;j<n;j++){
            if(graph[node][j] && color[j]==-1){
                if(!DFS(j,graph,color,m,n)){
                    isPossible = 0;
                    break;
                }
            }
        }

        if(isPossible) return 1;

        color[node]=-1;
    }

    return 0;
}

bool graphColoring(vector<vector<bool>>& graph,int m ,int n){
    vector<int>color(n,-1);
    for(int i=0;i<n;i++){
        if(color[i]==-1 && !DFS(i,graph,color,m,n))
        return 0;
    }
    return 1;
}

int main(){
    vector<vector<bool>> graph = {
        {0, 1, 1, 0, 0},
        {1, 0, 1, 1, 0},
        {1, 1, 0, 1, 0},
        {0, 1, 1, 0, 1},
        {0, 0, 0, 1, 0}
    };
    int n = 5;
    int m = 3;

    if(graphColoring(graph,m,n)){
        cout<<"Graph is Coloured "<<endl;
    }
    else{
        cout<<"Graph is not coloured "<<endl;
    }
    return 0;
}