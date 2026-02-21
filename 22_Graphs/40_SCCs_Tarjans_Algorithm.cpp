#include<iostream>
#include<algorithm>
#include<stack>
#include<vector>
using namespace std;

void DFS(int node,vector<int>adj[],vector<bool>& visited,stack<int>& s,vector<bool>& inStack,vector<int>& disc,vector<int>& low,int& timer,vector<vector<int>>& ans){
    visited[node]=1;
    disc[node] = low[node]=timer;
    s.push(node);
    inStack[node]=1;

    for(int j=0;j<adj[node].size();j++){
        int neib = adj[node][j];
        if(!visited[neib]){
            timer++;
            DFS(neib,adj,visited,s,inStack,disc,low,timer,ans);
            low[node] = min(low[node],low[neib]);
        }
        else{
            if(inStack[neib]){
                low[node] =  min(low[node],disc[neib]);
            }
        }
    }

    if(disc[node]==low[node]){
        vector<int>temp;
        while(!s.empty() && s.top()!=node){
            int a = s.top();
            s.pop();
            temp.push_back(a);
        }

        int a = s.top();
        s.pop();
        temp.push_back(a);

        sort(temp.begin(),temp.end());
        ans.push_back(temp);
    }
    
}

vector<vector<int>> tarjansAlgorithm(int V,vector<int>adj[]){
    vector<vector<int>>ans;
    vector<bool>visited(V,0);
    stack<int>s;
    vector<bool>inStack(V,0);
    vector<int>disc(V);
    vector<int>low(V);
    int timer = 0;

    for(int i=0;i<V;i++){
        if(!visited[i]){
            DFS(i,adj,visited,s,inStack,disc,low,timer,ans);
        }
    }

    sort(ans.begin(),ans.end());
    return ans;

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

    vector<vector<int>>ans = tarjansAlgorithm(V,adj);

    cout<<"SCCs are : ";
    for(auto a: ans){
        cout<<"{"<<" ";
        for(auto i: a){
            cout<<i<<" ";
        }
        cout<<"}"<<" ";
    }
    return 0;
}