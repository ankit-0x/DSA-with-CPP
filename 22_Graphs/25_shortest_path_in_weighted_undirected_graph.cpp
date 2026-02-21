#include<iostream>
#include<queue>
#include<vector>
#include<algorithm>
using namespace std;

vector<int> shortestPath(int n,int m,vector<vector<int>>& edges){
    vector<pair<int,int>>adj[n+1];

    for(int i=0;i<m;i++){
        int u = edges[i][0];
        int v = edges[i][1];
        int weight = edges[i][2];

        adj[u].push_back({v,weight});
        adj[v].push_back({u,weight});
    }

    vector<int>dist(n+1,INT_MAX);
    vector<bool>explore(n+1,0);
    vector<int>parent(n+1,-1);
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>p;

    dist[1]=0;
    p.push({0,1});

    while(!p.empty()){
        int node = p.top().second;
        p.pop();

        if(explore[node]==1) continue;

        explore[node]=1;

        for(int i=0;i<adj[node].size();i++){
            int neighbor = adj[node][i].first;
            int weight = adj[node][i].second;

            if(!explore[neighbor] && dist[neighbor]> dist[node]+weight){
                dist[neighbor]= dist[node]+weight;
                p.push({dist[neighbor],neighbor});
                parent[neighbor] = node; 
            }
        }
    }
    vector<int>path;
    int dest = n;
    if(parent[n]==-1){
        path.push_back(-1);
        return path;
    }
    while(dest!=-1){
        path.push_back(dest);
        dest = parent[dest];
    }


    path.push_back(dist[n]);
    reverse(path.begin(),path.end());

    return path;
}

int main(){
      // Example 1
      int n = 5, m = 6;
      vector<vector<int>> edges = {{1, 2, 2}, {2, 5, 5}, {2, 3, 4}, {1, 4, 1}, {4, 3, 3}, {3, 5, 1}};
      vector<int> result = shortestPath(n, m, edges);
      for (int x : result) {
          cout << x << " ";
      }
      cout << endl; // Output: 5 1 4 3 5
  
      // Example 2
      n = 2, m = 1;
      edges = {{1, 2, 2}};
      result = shortestPath(n, m, edges);
      for (int x : result) {
          cout << x << " ";
      }
      cout << endl; // Output: 2 1 2
  
      // Example 3
      n = 2, m = 0;
      edges = {};
      result = shortestPath(n, m, edges);
      for (int x : result) {
          cout << x << " ";
      }
      cout << endl; // Output: -1
  
      return 0;
}