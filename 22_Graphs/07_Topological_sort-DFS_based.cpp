#include <iostream>
#include <vector>
#include <stack>
using namespace std;

// Function to perform DFS for topological sort
void dfsTopologicalSort(int node, vector<bool>& visited, stack<int>& result, const vector<vector<int>>& graph) {
   visited[node]=1;

   for(int i=0;i<graph[node].size();i++){
    if(!visited[graph[node][i]]){
        dfsTopologicalSort(graph[node][i],visited,result,graph);
    }
   }
   result.push(node);
}

// Function to perform topological sort
vector<int> topologicalSort(const vector<vector<int>>& graph) {
    int n = graph.size();
    vector<bool>visited(n,0);
    stack<int>result;
    for(int i=0;i<n;i++){
        if(!visited[i]){
            dfsTopologicalSort(0,visited,result,graph);
        }
    }

    vector<int>ans;
    while(!result.empty()){
        ans.push_back(result.top());
        result.pop();
    }

    return ans;
    
}

int main() {
    // Example DAG represented as an adjacency list
    vector<vector<int>> graph = {
        {1, 2},    // Node 0 is connected to nodes 1 and 2
        {3},       // Node 1 is connected to node 3
        {3},       // Node 2 is connected to node 3
        {4},       // Node 3 is connected to node 4
        {}         // Node 4 has no outgoing edges
    };

    // Perform topological sort
    vector<int> sortedOrder = topologicalSort(graph);

    // Print the topological order
    cout << "Topological Order: ";
    for (int node : sortedOrder) {
        cout << node << " ";
    }
    cout << endl;

    return 0;
}