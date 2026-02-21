#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int primsAlgorithm(int V,vector<vector<int>> adj[]){
    priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;
    pq.push({0,{0,-1}});
    vector<bool>mst(V,0);
    vector<int>parent(V);
    int cost =0;
    while(!pq.empty()){
        int weight = pq.top().first;
        int node = pq.top().second.first;
        int par = pq.top().second.second;
        pq.pop();

        if(!mst[node]) {
            mst[node]=1;
            cost+=weight;
            parent[node] = par;
        }

        for(int i=0;i<adj[node].size();i++){
            if(!mst[adj[node][i][0]]){
                pq.push({adj[node][i][1],{adj[node][i][0],node}});
            }
        }

    }
    return cost;
}

int main(){
    int V,E;
    cout<<"Enter the Number of vertices and edges : ";
    cin>>V>>E;
    vector<vector<int>>adj[V];

    int u,v,w;
    cout << "Enter edges (u v):" << endl;
    for(int i=0;i<E;i++){
       cin>>u>>v>>w;
       adj[u].push_back({v,w});
       adj[v].push_back({u,w});
    }

    int minCost = primsAlgorithm(V,adj);
    cout<<"Minimum cost : "<<minCost<<endl;
    return 0;
}