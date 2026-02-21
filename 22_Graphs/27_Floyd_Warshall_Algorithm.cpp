#include <iostream>
#include <vector>
#include <climits> // For INT_MAX
using namespace std;

#define INF INT_MAX

void floydWarshall(int V, vector<vector<int>>& graph) {
   for(int k=0;k<V;k++){
    for(int i=0;i<V;i++){
        for(int j=0;j<V;j++){
            if(graph[i][k]!=INF && graph[k][j]!=INF){
                graph[i][j]= min(graph[i][j], graph[i][k]+graph[k][j]);
            }
        }
    }
   }

   for(int i=0;i<V;i++){
    if(graph[i][i]<0){
        cout<<"Graph contains a negative weight cycle"<<endl;
    }
   }
}

int main() {
    // Example graph
    int V = 4;
    vector<vector<int>> graph = {
        {0, 5, INF, 10},
        {INF, 0, 3, INF},
        {INF, INF, 0, 1},
        {INF, INF, INF, 0}
    };

    floydWarshall(V, graph);
    cout<<"Shortest Path : "<<endl;
    for(int i=0;i<V;i++){
        for(int j=0;j<V;j++){
            if(graph[i][j]==INF){
                cout<<"INF"<<" ";
            }
            else{
            cout<<graph[i][j]<<"   ";
            }
        }
        cout<<endl;
    }
    return 0;
}