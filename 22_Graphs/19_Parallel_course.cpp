#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int maxTimeToComplete(vector<vector<int>>&relation,vector<int>&time){
    int n = time.size();
    vector<int>adj[n];
    vector<int>inDeg(n,0);
    for(int i=0;i<relation.size();i++){
        adj[relation[i][0]-1].push_back(relation[i][1]-1);
        inDeg[relation[i][1]-1]++;
    }

    queue<int>q;
    for(int i=0;i<n;i++){
        if(inDeg[i]==0){
            q.push(i);
        }
    }

    vector<int>courseTime(n,0);
    while(!q.empty()){
        int node = q.front();
        q.pop();

        for(int i=0;i<adj[node].size();i++){
            inDeg[adj[node][i]]--;
            if(inDeg[adj[node][i]]==0){
                q.push(adj[node][i]);
            }
            courseTime[adj[node][i]] = max (courseTime[adj[node][i]],courseTime[node]+time[node]);

        }
    }

    int ans =0;
    for(int i=0;i<n;i++){
        ans = max(ans,courseTime[i]+time[i]);
    }

    return ans;

}

int main(){
    vector<vector<int>>relation = {{1,5},{2,5},{3,5},{3,4},{4,5}};
    vector<int>time = {1,2,3,4,5};

    int courseCompletingTime = maxTimeToComplete(relation,time);

    cout<<"Maximum time to complete all the couse is : "<<courseCompletingTime<<endl;
    return 0;
}