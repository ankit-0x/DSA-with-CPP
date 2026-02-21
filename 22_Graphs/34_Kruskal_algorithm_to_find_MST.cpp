#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int findParent(int u,vector<int>& parent){
    if(u == parent[u]) return u;

    return parent[u] = findParent(parent[u],parent);//Path compression
}

void unionByRank(int u,int v,vector<int>& parent,vector<int>& rank){
    int Pu = findParent(u,parent);
    int Pv = findParent(v,parent);

    if(rank[Pu]>rank[Pv]){
        parent[Pv] = Pu;
    }
    else if(rank[Pu]<rank[Pv]){
        parent[Pu] = Pv;
    }
    else{
        parent[Pv] = Pu;
        rank[Pu]++;
    }
}

int findMST(int V,vector<vector<int>> adj[]){
    int cost =0;
    int edges =0;
    vector<pair<int,pair<int,int>>>temp;
    for(int i=0;i<V;i++){
        for(int j=0;j<adj[i].size();j++){
            temp.push_back({adj[i][j][1],{i,adj[i][j][0]}});
        }
    }
    priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq(temp.begin(),temp.end());
    vector<int>parent(V);
    for(int i=0;i<V;i++){
        parent[i]=i;
    }
    vector<int>rank(V,0);
    while(!pq.empty()){
        int u = pq.top().second.first;
        int v = pq.top().second.second;
        int wt = pq.top().first;
        pq.pop();

        if(findParent(u,parent)!=findParent(v,parent)){
            cost+= wt;
            unionByRank(u,v,parent,rank);
            edges++;
        }
        if(edges==V-1){
            break;
        }


    }
    return cost;
}

int main(){
    int V,E;
    cout<<"Enter the Number of Vertices and Edges : ";
    cin>>V>>E;
    vector<vector<int>>adj[V];

    cout<<"Enter the Edges and its weight (u v wt) : "<<endl;
    int u,v,wt;
    for(int i=0;i<E;i++){
        cin>>u>>v>>wt;
        adj[u].push_back({v,wt});
        adj[v].push_back({u,wt});
    }

    int minCost = findMST(V,adj);
    cout<<"Minimum Cost of MST is : "<<minCost<<endl;
    return 0;
}