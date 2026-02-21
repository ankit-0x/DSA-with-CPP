#include<iostream>
#include<vector>
using namespace std;

bool DFS(int node, vector<vector<int>>& adj, vector<bool>& visited, int count, int n) {
    visited[node] = true;  // Mark the node as visited
    count++;

    // If all nodes are visited, return true (we found a Hamiltonian path)
    if (count == n) {
        return true;
    }

    // Explore all adjacent nodes
    for (int j = 0; j < adj[node].size(); j++) {
        int nextNode = adj[node][j];
        if (!visited[nextNode] && DFS(nextNode, adj, visited, count, n)) {
            return true;
        }
    }

    // Backtrack: unmark the current node and return false
    visited[node] = false;
    return false;
}

bool findHamiltonianPath(vector<vector<int>>& connections, int n) {
    vector<vector<int>> adj(n);

    // Build the adjacency list from the given connections
    for (int i = 0; i < connections.size(); i++) {
        int u = connections[i][0];
        int v = connections[i][1];

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<bool> visited(n, false);

    // Try DFS starting from each node
    for (int i = 0; i < n; i++) {
        if (DFS(i, adj, visited, 0, n)) {  // Start DFS from node i
            return true;
        }
    }
    
    return false;  // No Hamiltonian path found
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
        {2, 0},
        {3, 4}
    };
    
    cout << "Testing Hamiltonian Path Detection:\n";
    
    cout << "Graph 1 (4-node cycle): ";
    cout << (findHamiltonianPath(connections1, 4) ? "Has HP" : "No HP") << endl;
    
    cout << "Graph 2 (4-node path): ";
    cout << (findHamiltonianPath(connections2, 5) ? "Has HP" : "No HP") << endl;
   
    return 0;
}
