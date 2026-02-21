#include <iostream>
#include <vector>
#include <stack>
#include <climits> // For INT_MAX
using namespace std;

// Function to perform topological sort using DFS
void topologicalSortDFS(int u, vector<bool>& visited,stack<int>& s1, vector<pair<int,int>>adj[]) {
  visited[u] = 1;

  for(int i=0;i<adj[u].size();i++){
    if(!visited[adj[u][i].first]){
        topologicalSortDFS(adj[u][i].first,visited,s1,adj);
    }
  }
  s1.push(u);
}

// Function to find the shortest distances in a DAG
vector<int> shortestPathDAG(int V, vector<vector<int>>& edges) {
   vector<pair<int,int>>adj[V];
   for(int i=0;i<edges.size();i++){
    int u = edges[i][0];
    int v = edges[i][1];
    int weight = edges[i][2];

    adj[u].push_back(make_pair(v,weight));
   }

   stack<int>s1;
   vector<bool>visited(V,0);
   topologicalSortDFS(0,visited,s1,adj);
   vector<int>dist(V,INT_MAX);

   dist[0]=0;

   while(!s1.empty()){
    int node = s1.top();
    s1.pop();

    for(int i=0;i<adj[node].size();i++){
       int neighbor = adj[node][i].first;
       int weight = adj[node][i].second;
       dist[neighbor] = min(dist[neighbor],weight+dist[node]);  
    }
   }

   for(int i=0;i<V;i++){
    if(dist[i]==INT_MAX){
        dist[i]=-1;
    }
   }

   return dist;
   
}

int main() {
    // Example 1
    int V1 = 4;
    vector<vector<int>> edges1 = {{0, 1, 2}, {0, 2, 1}};
    vector<int> result1 = shortestPathDAG(V1, edges1);
    cout << "Output for Example 1: ";
    for (int dist : result1) {
        cout << dist << " ";
    }
    cout << endl;

    // Example 2
    int V2 = 6;
    vector<vector<int>> edges2 = {{0, 1, 2}, {0, 4, 1}, {4, 5, 4}, {4, 2, 2}, {1, 2, 3}, {2, 3, 6}, {5, 3, 1}};
    vector<int> result2 = shortestPathDAG(V2, edges2);
    cout << "Output for Example 2: ";
    for (int dist : result2) {
        cout << dist << " ";
    }
    cout << endl;

    return 0;
}