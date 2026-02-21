#include<iostream>
#include<vector>
#include<queue>
using namespace std;

vector<int> shortestDistance(vector<vector<int>>& edges,int V,int E,int src){
    vector<int>adj[V];

    for(int i=0;i<E;i++){
        adj[edges[i][0]].push_back(edges[i][1]);
        adj[edges[i][1]].push_back(edges[i][0]);
    }

    vector<int>dist(V,-1);
    vector<bool>visited(V,0);

    queue<int>q;
    q.push(src);
    visited[0]=1;
    dist[0]=0;

    while(!q.empty()){
        int node = q.front();
        q.pop();

        for(int i=0;i<adj[node].size();i++){
            if(!visited[adj[node][i]]){
                visited[adj[node][i]]=1;
                dist[adj[node][i]]= dist[node]+1;
                q.push(adj[node][i]);
            }
        }
    }
    return dist;
}

int main(){
    vector<vector<int>>edges = {{0,1},{0,3},{3,4},{4,5},{5,6},{1,2},{2,6},{6,7},{7,8},{6,8}};
    int V = 9;
    int E = 10;
    int src = 0;

    vector<int>ans = shortestDistance(edges,V,E,src);

    cout<<"Shortest Distance from "<<src << " to all other nodes are : "<<endl;
    for(int i =0;i<ans.size();i++){
     cout<<src<<"->"<<i<<" is : "<<ans[i]<<endl;   
    }
    return 0;
}