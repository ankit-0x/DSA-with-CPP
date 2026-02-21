#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
using namespace std;

vector<int> shortestPath(vector<vector<int>>&edges,int V,int E,int src,int dest){
    vector<int>adj[V];

    for(int i=0;i<E;i++){
        adj[edges[i][0]-1].push_back(edges[i][1]-1);
        adj[edges[i][1]-1].push_back(edges[i][0]-1);
    }
    src--;
    dest--;
    vector<int>parent(V,-1);
    vector<bool>visited(V,0);

    queue<int>q;
    q.push(src);
    visited[0]=1;


    while(!q.empty()){
        int node = q.front();
        q.pop();

        for(int i=0;i<adj[node].size();i++){
            if(!visited[adj[node][i]]){
                visited[adj[node][i]]=1;
                parent[adj[node][i]] = node; 
                q.push(adj[node][i]);
            }
        }
    }

    vector<int>path;
    while(dest!=-1){
        path.push_back(dest+1);
        dest = parent[dest];
    }

    reverse(path.begin(),path.end());
    return path;
}

int main(){
    vector<vector<int>>edges = {{1,2},{1,4},{4,5},{5,6},{6,7},{2,3},{3,7},{7,8},{8,9},{7,9}};
    int V = 9;
    int E = 10;
    int src = 1;
    int dest = 9;

    vector<int>ans = shortestPath(edges,V,E,src,dest);

    cout<<"Shortest Path from source "<<src<<" to destination "<<dest<<" is : ";
    for(auto i: ans){
        cout<<i<<" ";
    }
    return 0;
}