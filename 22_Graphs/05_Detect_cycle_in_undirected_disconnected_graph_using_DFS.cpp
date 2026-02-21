#include <iostream>
#include <vector>
using namespace std;

// Function to detect cycle using DFS
bool hasCycle(int node, int parent, vector<bool>& visited, const vector<vector<int>>& graph) {
    visited[node]=1;

    for(int i=0;i<graph[node].size();i++){
        if(parent == graph[node][i])
            continue;
        if(visited[graph[node][i]])
            return 1;
        if(!visited[graph[node][i]]){
            if(hasCycle(graph[node][i],node,visited,graph)){
                return 1;
            }
        }
    }
    return 0;
}

// Function to check if the graph contains a cycle
bool containsCycle(const vector<vector<int>>& graph) {
  vector<bool>visited(graph.size(),0);
  for(int i=0;i<visited.size();i++){
    if(!visited[i]){
        if(hasCycle(i,-1,visited,graph)){
            return 1;
        }
    }
  }
  return 0;
}

int main() {
    // Example disconnected graph represented as an adjacency list
    vector<vector<int>> graph = {
        {1},       // Node 0 is connected to node 1
        {0, 2},    // Node 1 is connected to nodes 0 and 2
        {1},       // Node 2 is connected to node 1
        {4},       // Node 3 is connected to node 4
        {3}        // Node 4 is connected to node 3
    };

    if (containsCycle(graph)) {
        cout << "The graph contains a cycle." << endl;
    } else {
        cout << "The graph does not contain a cycle." << endl;
    }

    return 0;
}