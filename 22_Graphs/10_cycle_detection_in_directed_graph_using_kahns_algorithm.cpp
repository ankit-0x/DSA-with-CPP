#include <iostream>
#include <vector>
#include <queue>
using namespace std;

bool containsCycleKahn(const vector<vector<int>>& graph) {
   int v = graph.size();
   vector<int>inDeg(v,0);
   int count =0;

   for(int i=0;i<v;i++){
    for(int j=0;j<graph[i].size();j++){
        inDeg[graph[i][j]]++;
    }
   }

   queue<int>q;
   for(int i=0;i<v;i++){
    if(!inDeg[i])
     q.push(i);
   }

   while(!q.empty()){
    int node = q.front();
    q.pop();
    count++;

    for(int i=0;i<graph[node].size();i++){
        inDeg[graph[node][i]]--;
        if(inDeg[graph[node][i]]==0){
            q.push(graph[node][i]);
        }
    }
   }
   return count!=v;
}

int main() {
    vector<vector<int>> graph = {
        {1}, {2}, {0, 3}, {3}
    };

    if (containsCycleKahn(graph)) {
        cout << "The graph contains a cycle." << endl;
    } else {
        cout << "The graph does not contain a cycle." << endl;
    }

    return 0;
}