#include<iostream>
#include<vector>
#include<queue>

using namespace std;

bool canFinish(int n,int p,vector<vector<int>> &pre,vector<int>&ans){
    vector<int>adj[n];
    queue<int>q;
    vector<int>inDeg(n,0);
   
    for(int i=0;i<p;i++){
        adj[pre[i][1]].push_back(pre[i][0]);
        inDeg[pre[i][0]]++;
    }

    for(int j=0;j<n;j++){
        if(inDeg[j]== 0)
        q.push(j);
    }

    while(!q.empty()){
        int node = q.front();
        q.pop();
        ans.push_back(node);

        for(int k=0;k<adj[node].size();k++){
            inDeg[adj[node][k]]--;
            if(inDeg[adj[node][k]]== 0){
                q.push(adj[node][k]);
            }
        }

    }
    return ans.size()==n;
}

int main(){
    vector<vector<int>>pre = {{1,0},{2,0},{3,1},{3,2}};
    int n = 4;
    int p = 4;
    vector<int>ans;
    if (canFinish(n,p,pre,ans)) {
        cout << "All courses can be completed." << endl;
    } else {
        cout << "Courses cannot be completed due to cyclic dependencies." << endl;
    }

    cout<<"Order : ";
    for(int i=0;i<n;i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}