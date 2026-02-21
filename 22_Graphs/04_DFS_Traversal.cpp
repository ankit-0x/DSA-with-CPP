#include <iostream>
#include <vector>
using namespace std;

void dfsRecursive(int node, vector<bool>& visited, const vector<vector<int>>& graph) {
   visited[node]=1;
   cout<<node<<" ";
   for(int i=0;i<graph[node].size();i++){
        if(!visited[graph[node][i]]){
            dfsRecursive(graph[node][i],visited,graph);
        }
   }
}

int main() {
    vector<vector<int>> graph = {
        {1, 2},    // Node 0 is connected to nodes 1 and 2
        {0, 3, 4}, // Node 1 is connected to nodes 0, 3, and 4
        {0, 5},    // Node 2 is connected to nodes 0 and 5
        {1},       // Node 3 is connected to node 1
        {1},       // Node 4 is connected to node 1
        {2}        // Node 5 is connected to node 2
    };

    vector<bool> visited(graph.size(), false); // Track visited nodes

    cout << "DFS Traversal: ";
    dfsRecursive(0, visited, graph); // Start DFS from node 0
    cout << endl;

    return 0;
}