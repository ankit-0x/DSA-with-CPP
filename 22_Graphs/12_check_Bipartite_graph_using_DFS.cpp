#include <iostream>
#include <vector>
using namespace std;

// Function to perform DFS for bipartition check
bool dfsBipartition(int node, vector<int>& color, const vector<vector<int>>& graph) {
    for(int i=0;i<graph[node].size();i++){
        if(color[graph[node][i]]==-1){
            color[graph[node][i]]= (color[node]+1)%2;
            if(!dfsBipartition(graph[node][i],color,graph))
              return 0;
        }
        else{
            if(color[node] == color[graph[node][i]])
                return 0;
        }
    }
    return 1;
}

// Function to check if the graph is bipartite
bool isBipartiteDFS(const vector<vector<int>>& graph) {
  int v = graph.size();
  vector<int>color(v,-1);
  for(int i =0;i<v;i++){
    if(color[i]==-1){
        color[i]=0;
        if(!dfsBipartition(i,color,graph))
        return 0;
    }
  }
  return 1;
}

int main() {
  
    vector<vector<int>> graph = {
        {1, 3},    // Node 0 is connected to nodes 1 and 3
        {0, 2},    // Node 1 is connected to nodes 0 and 2
        {1, 3},    // Node 2 is connected to nodes 1 and 3
        {0, 2}     // Node 3 is connected to nodes 0 and 2
    };

    if (isBipartiteDFS(graph)) {
        cout << "The graph is bipartite." << endl;
    } else {
        cout << "The graph is not bipartite." << endl;
    }

    return 0;
}