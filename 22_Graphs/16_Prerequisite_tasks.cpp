#include<iostream>
#include<vector>
#include<queue>

using namespace std;

bool canCompleteTasks(int n,int p,vector<pair<int,int> > &pre){
    vector<int>adj[n];
    queue<int>q;
    vector<int>inDeg(n,0);
    int count =0;
    for(int i=0;i<p;i++){
        adj[pre[i].second].push_back(pre[i].first);
        inDeg[pre[i].first]++;
    }

    for(int j=0;j<n;j++){
        if(!inDeg[j])
        q.push(j);
    }

    while(!q.empty()){
        int node = q.front();
        q.pop();
        count++;

        for(int k =0;k<adj[node].size();k++){
            inDeg[adj[node][k]]--;
            if(!inDeg[adj[node][k]]){
                q.push(adj[node][k]);
            }
        }

    }
    return count==n;
}

int main(){
    vector<pair<int,int> > pre = {{1,0},{2,1},{3,2}};
    int n = 4;
    int p = 3;

    if (canCompleteTasks(n,p,pre)) {
        cout << "All tasks can be completed." << endl;
    } else {
        cout << "Tasks cannot be completed due to cyclic dependencies." << endl;
    }
    return 0;
}