#include <iostream>
#include <vector>
using namespace std;

bool hasCycleDFS(int node, vector<bool>& visited, vector<bool>& path, const vector<vector<int>>& graph) {
    visited[node]=1;
    path[node]=1;

    for(int i=0;i<graph[node].size();i++){
        if(path[graph[node][i]]){
            return 1;
        }
        if(!visited[graph[node][i]] && hasCycleDFS(graph[node][i],visited,path,graph)){
            return 1;
        }
    }
    path[node]=0;
    return 0;
}

bool containsCycleDFS(const vector<vector<int>>& graph) {
  int v = graph.size();
  vector<bool>visited(v,0);
  vector<bool>path(v,0);

  for(int i=0;i<v;i++){
    if(!visited[i]){
        if(hasCycleDFS(i,visited,path,graph))
            return 1;
    }
  }
  return 0;
}

int main() {
    vector<vector<int>> graph = {
        {1}, {2}, {0, 3}, {3}
    };

    if (containsCycleDFS(graph)) {
        cout << "The graph contains a cycle." << endl;
    } else {
        cout << "The graph does not contain a cycle." << endl;
    }

    return 0;
}