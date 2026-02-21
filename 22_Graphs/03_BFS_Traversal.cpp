#include <iostream>
#include <vector>
#include <queue>
using namespace std;

vector<int> BFS(int start,int V, vector<vector<int> > adj) {
   queue<int>q;
   q.push(start);
   vector<bool>visited(V,0);
   visited[start]= 1;

   vector<int>ans; 
   int node;
   while(!q.empty()){
    node = q.front();
    q.pop();
    ans.push_back(node);

    for(int j=0;j<adj[node].size();j++){
        if(!visited[adj[node][j]]){
            visited[adj[node][j]]=1;
            q.push(adj[node][j]);
        }
    }
   }
   return ans;
}

int main() {
    // Number of vertices
    int V = 7; // Vertices are numbered from 1 to 6

    // Adjacency list representation of the graph
    vector<vector<int>> adj(V);
    adj[1] = {2, 3, 4};
    adj[2] = {1, 5};
    adj[3] = {1};
    adj[4] = {1, 6};
    adj[5] = {2};
    adj[6] = {4};

    cout << "BFS Traversal: ";
    vector<int>ans = BFS(1,V, adj);

    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }

    return 0;
}