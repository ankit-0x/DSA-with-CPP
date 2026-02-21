#include<iostream>
#include<vector>
using namespace std;

vector<int> dijkstraAlgorithm(int V,int src,vector<vector<int>>adj[]){
    vector<int>dist(V,INT_MAX);
    vector<bool>explored(V,0);
    dist[src]=0;
    int count = V;

    while(count--){
        int node =-1;
        int value = INT_MAX;

        for(int i=0;i<V;i++){
            if(!explored[i] && value>dist[i]){
                node =i;
                value = dist[i];
            }
        }
        explored[node]=1;

        for(int j=0;j<adj[node].size();j++){
            int neighbor = adj[node][j][0];
            int weight = adj[node][j][1];
            if(!explored[neighbor] && dist[neighbor]> dist[node]+weight){
                dist[neighbor] = dist[node]+weight;
            }
        }
    }
    return dist;
}

int main(){
    vector<vector<int>>adj[]= {{{1, 1}, {2, 6}}, {{2, 3}, {0, 1}}, {{1, 3}, {0, 6}}};
    int V = 3;
    int src = 0;

    vector<int> result = dijkstraAlgorithm(V,src,adj);

    cout << "Output : ";
    for (int dist : result) {
        cout << dist << " ";
    }
    cout << endl;
    return 0;
}