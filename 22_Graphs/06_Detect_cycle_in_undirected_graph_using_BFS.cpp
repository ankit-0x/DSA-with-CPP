#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// Function to detect cycle using BFS
bool bfsCycleDetection(int start, vector<bool>& visited, const vector<vector<int>>& graph) {
   queue<pair<int,int> >q;
   visited[start]=1;
   q.push(make_pair(start,-1));

   while(!q.empty()){
       int node = q.front().first;
       int parent = q.front().second;
       q.pop();
       for(int i=0;i<graph[node].size();i++){
        if(parent==graph[node][i])
            continue;
        if(visited[graph[node][i]])
            return 1;

        visited[graph[node][i]]=1;
        q.push(make_pair(graph[node][i],node));
       }
   }
   return 0;
}

// Function to check if the graph contains a cycle
bool containsCycle(const vector<vector<int>>& graph) {
  int n = graph.size();

  vector<bool>visited(n,0);
  for(int i=0;i<n;i++){
    if(!visited[i]){
       if( bfsCycleDetection(i,visited,graph))
            return 1;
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