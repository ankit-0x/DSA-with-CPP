#include<iostream>
#include<stack>
#include<vector>
using namespace std;

void topologicalSort(int node,vector<int>adj[],vector<bool>& visited,stack<int>& s){
    visited[node]=1;

    for(int j=0;j<adj[node].size();j++){
        if(!visited[adj[node][j]]){
            topologicalSort(adj[node][j],adj,visited,s);
        }
    }
    s.push(node);
}

void DFS(int node,vector<int>adj2[],vector<bool>& visited){
    visited[node] = 1;
    
    for(int j=0;j<adj2[node].size();j++){
        if(!visited[adj2[node][j]]){
            DFS(adj2[node][j],adj2,visited);
        }
    }
}

int kosarajuAlgorithm(int V,vector<int>adj[]){
    vector<bool>visited(V,0);
    stack<int>s;
    for(int i=0;i<V;i++){
        if(!visited[i])
        topologicalSort(i,adj,visited,s);
    }

    vector<int>adj2[V];
    for(int i=0;i<V;i++){
        for(int j =0;j<adj[i].size();j++){
            int u = i;
            int v = adj[i][j];
            adj2[v].push_back(u);
        }
    }
    
    for(int i=0;i<V;i++){
        visited[i]=0;
    }

    int count =0;
    while(!s.empty()){
        int node = s.top();
        s.pop();

        if(!visited[node]){
            count++;
            DFS(node,adj2,visited);
        }
    }

   return count; 
}

int main(){
    int V,E;
    cout<<"Enter the number of Vertex and Edges : ";
    cin>>V>>E;

    int u,v;
    vector<int>adj[V];
    cout<<"Enter the graph edges u-v :  "<<endl;
    for(int i=0;i<E;i++){
        cin>>u>>v;
        adj[u].push_back(v);
    }

    int SCCs = kosarajuAlgorithm(V,adj);
    cout<<"Strongly connected components are: "<<SCCs<<endl;
    return 0;
}