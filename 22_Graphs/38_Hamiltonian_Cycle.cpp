#include<iostream>
#include<vector>
using namespace std;

bool DFS(int node, vector<vector<int>>& adj, vector<bool>& visited, int count, int n, int startNode) {
    visited[node] = true;  // Mark the node as visited
    count++;

    // If all nodes are visited and the last node connects to the first node, return true
    if (count == n) {
       for(int i=0;i<adj[node].size();i++){
            if(adj[node][i]==startNode){
                return 1;
            }
       }
       visited[node]=0;
       return 0;
    }

    // Explore all adjacent nodes
    for (int j = 0; j < adj[node].size(); j++) {
        int nextNode = adj[node][j];
        if (!visited[nextNode] && DFS(nextNode, adj, visited, count, n, startNode)) {
            return true;
        }
    }

    // Backtrack: unmark the current node and return false
    visited[node] = false;
    return false;
}

bool findHamiltonianCycle(vector<vector<int>>& connections, int n) {
    vector<vector<int>> adj(n);

    // Build the adjacency list from the given connections
    for (int i = 0; i < connections.size(); i++) {
        int u = connections[i][0];
        int v = connections[i][1];

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<bool> visited(n, false);
    int count =0;
    // Try DFS starting from each node
    for (int i = 0; i < n; i++) {
        if (DFS(i, adj, visited, count, n, i)) {  // Start DFS from node i
            return true;
        }
    }

    return false;  // No Hamiltonian cycle found
}

int main() {
    // Example graphs represented as adjacency lists (connections)
    vector<vector<int>> connections1 = {
        {0, 1},   
        {1, 2},    
        {2, 3},     
        {3, 0}     
    };
    
    vector<vector<int>> connections2 = {
        {0, 1},    
        {1, 2},   
        {2, 3}
    };
    
    cout << "Testing Hamiltonian Cycle Detection:\n";
    
    cout << "Graph 1 (4-node cycle): ";
    cout << (findHamiltonianCycle(connections1, 4) ? "Has HC" : "No HC") << endl;
    
    cout << "Graph 2 (4-node path): ";
    cout << (findHamiltonianCycle(connections2, 4) ? "Has HC" : "No HC") << endl;
   
    return 0;
}
