#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void DFS(int node,vector<int>adj[],vector<bool>& visited){
    visited[node]=1;
    for(int i=0;i<adj[node].size();i++){
        if(!visited[adj[node][i]]){
            DFS(adj[node][i],adj,visited);
        }
    }
}

int isEulerCircuit(int V, vector<int> adj[]) {
    vector<int>deg(V,0);
    int oddDeg=0;
    for(int i=0;i<V;i++){
        deg[i]=adj[i].size();
        if(deg[i]%2){
            oddDeg++;
        }
    }

    if(oddDeg!=2 && oddDeg!=0) return 0;

    vector<bool>visited(V,0);
    for(int i=0;i<V;i++){
        if(deg[i]){
            DFS(i,adj,visited);
            break;
        }
    }

    for(int i=0;i<V;i++){
        if(deg[i] && !visited[i]){
            return 0;
        }
    }

    if(oddDeg==0) return 2;
    else return 1;
}

int main() {
    int V, E;
    cout << "Enter number of vertices and edges: ";
    cin >> V >> E;
    
    vector<int> adj[V];
    cout << "Enter edges (u v):" << endl;
    for (int i = 0; i < E; ++i) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u); // Since the graph is undirected
    }
    
    int result = isEulerCircuit(V, adj);
    if (result == 2) {
        cout << "The graph has an Eulerian Circuit." << endl;
    } else if (result == 1) {
        cout << "The graph has an Eulerian Path." << endl;
    } else {
        cout << "The graph does not have an Eulerian Circuit or Path." << endl;
    }
    
    return 0;
}