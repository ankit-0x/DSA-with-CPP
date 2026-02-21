#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// Function to check if the graph is bipartite
bool isBipartiteBFS(const vector<vector<int>>& graph) {
    int v = graph.size();

    vector<int>color(v,-1);
    queue<int>q;

    for(int i=0;i<v;i++){
        if(color[i]==-1){
            q.push(i);
            color[i]=0;

            while(!q.empty()){
                int node = q.front();
                q.pop();

                for(int j=0;j<graph[node].size();j++){
                    if(color[graph[node][j]]==-1){
                        color[graph[node][j]] = (color[node]+1)%2;
                        q.push(graph[node][j]);
                    }
                    else{
                        if(color[node]==color[graph[node][j]])
                        return 0;
                    }
                }
            }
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

    if (isBipartiteBFS(graph)) {
        cout << "The graph is bipartite." << endl;
    } else {
        cout << "The graph is not bipartite." << endl;
    }

    return 0;
}