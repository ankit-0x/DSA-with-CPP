#include<iostream>
#include<vector>
using namespace std;

void DFS(int node,vector<int>adj[],vector<bool>& visited){
    visited[node]=1;
    for(int i=0;i<adj[node].size();i++){
        if(!visited[adj[node][i]]){
            DFS(adj[node][i],adj,visited);
        }
    }
}

bool isCircleExists(vector<string>& A){
    int N = A.size();

    vector<int>adj[26];
    vector<int>inDeg(26,0);
    vector<int>outDeg(26,0);
    for(int i=0;i<N;i++){
        string temp = A[i];
        char u = temp[0]-'a';
        char v = temp[temp.size()-1] - 'a'; // temp.back()-'a'
        adj[u].push_back(v);
        outDeg[u]++;
        inDeg[v]++;
    }

    for(int i=0;i<26;i++){
        if(inDeg[i]!=outDeg[i]){
            return 0;
        }
    }

    vector<bool>visited(26,0);
    int start_node = A[0][0]-'a';
    DFS(start_node,adj,visited);

    for(int i=0;i<26;i++){
        if(inDeg[i] && !visited[i]){
            return 0;
        }
    }
    return 1;
}

int main(){
    vector<string>A = {"abad","dabc","cdea","akrt","trdd","dcka"};

    if(isCircleExists(A)){
        cout<<"Circle is present in Given Strings"<<endl;
    }
    else{
        cout<<"Circle is not Present in Given strigs\n";
    }
}