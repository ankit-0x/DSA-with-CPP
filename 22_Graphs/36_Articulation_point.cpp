#include<iostream>
#include<vector>
using namespace std;

void DFS(int node,int parent,vector<int> adj[],vector<int>& disc,vector<int>& low,vector<bool>& visited,
          vector<bool>& articulationPoints,int& timer){
    disc[node] = low[node] = timer;
    visited[node]=1;
    int child = 0;
    for(int i=0;i<adj[node].size();i++){
        int neib = adj[node][i];
        if(neib == parent) continue;
        else if(visited[neib]){
            low[node] = min(low[node],disc[neib]);
        }
        else{
            child++;
            timer++;
            DFS(neib,node,adj,disc,low,visited,articulationPoints,timer);

            if(disc[node]<=low[neib] && parent!=-1){
                articulationPoints[node] = 1;
            }

            low[node] = min(low[node],low[neib]);
        }
    }

    if(child>1 && parent == -1){
        articulationPoints[node] = 1;
    }
}

vector<int> findArticulationPoints(int n,vector<vector<int>>& connections){
    vector<int>adj[n];
    for(int i=0;i<connections.size();i++){
        int u = connections[i][0];
        int v = connections[i][1];
        
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<bool>articulationPoints(n,0);
    vector<int>disc(n);
    vector<int>low(n);
    vector<bool>visited(n,0);

    int timer =0;

    DFS(0,-1,adj,disc,low,visited,articulationPoints,timer);

    vector<int>ans;
    for(int i=0;i<n;i++){
        if(articulationPoints[i]){
            ans.push_back(i);
        }
    }

    if(ans.size()==0)
    ans.push_back(-1);

    return ans;
}

int main() {
    // Example graph
    int n = 7;
    vector<vector<int>> connections = {
        {0, 1}, {0, 2}, {1, 2}, {1, 3}, {1, 4}, {3, 4}, {3, 5}, {5, 6}
    };
    
    vector<int> aPoints = findArticulationPoints(n, connections);
    
    cout << "Articulation points in the graph:" << endl;
    for (int point : aPoints) {
        cout << point << " ";
    }
    // Output: 1 3 5 (the articulation points)
    
    return 0;
}