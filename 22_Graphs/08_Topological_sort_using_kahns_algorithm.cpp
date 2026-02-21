#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// Function to perform topological sort using Kahn's Algorithm
vector<int> topologicalSortKahn(const vector<vector<int> >& graph) {
    int v = graph.size();
   vector<int>inDeg(v,0);
   vector<int>ans;
   queue<int>q;

   for(int i=0;i<v;i++){
    for(int j=0;j<graph[i].size();j++){
        inDeg[graph[i][j]]++;
    }
   }
   for(int i=0;i<v;i++){
       if(!inDeg[i]){
        q.push(i);
       }
   }

   while(!q.empty()){
    int node = q.front();
    q.pop();

    ans.push_back(node);

    for(int i=0;i<graph[node].size();i++){
        inDeg[graph[node][i]]--;
        if(inDeg[graph[node][i]]==0){
            q.push(graph[node][i]);
        }
    }
   }
   return ans;
}

int main() {
    // Example DAG represented as an adjacency list
    vector<vector<int> > graph = {
        {1, 2},    // Node 0 is connected to nodes 1 and 2
        {3,4},       // Node 1 is connected to node 3
        {},       // Node 2 is connected to node 3
        {4},       // Node 3 is connected to node 4
        {},
        {6,4},
        {3}         // Node 4 has no outgoing edges
    };

    // Perform topological sort using Kahn's Algorithm
    vector<int> sortedOrder = topologicalSortKahn(graph);

    // Print the topological order
    if (!sortedOrder.empty()) {
        cout << "Topological Order: ";
        for (int node : sortedOrder) {
            cout << node << " ";
        }
        cout << endl;
    }

    return 0;
}