#include<iostream>
#include<vector>
#include<queue>
using namespace std;

vector<int> dijkstraAlgorithm(int V,int src,vector<vector<int>>adj[]){
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>p;
    vector<int>dist(V,INT_MAX);
    vector<bool>explored(V,0);
    dist[src]=0;
    p.push(make_pair(0,src));

    while(!p.empty()){
        int node = p.top().second;
        p.pop();

        if(explored[node]==1) continue;
        explored[node]=1;

        for(int j=0;j<adj[node].size();j++){
            int neighbor = adj[node][j][0];
            int weight = adj[node][j][1];
            if(!explored[neighbor] && dist[neighbor]> dist[node]+weight){
                dist[neighbor] = dist[node]+weight;
                p.push({dist[neighbor],neighbor});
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