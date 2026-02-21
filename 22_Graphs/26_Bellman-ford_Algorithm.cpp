#include <iostream>
#include <vector>
#include <climits>
using namespace std;

vector<int> BellmanFord(int source, int vertices, vector<vector<int>>& edges) {
    vector<int>dist(vertices,1e8);
    dist[source]=0;
    for(int i=0;i<vertices-1;i++){
        bool flag =0;
        for(int j=0;j<edges.size();j++){
            int u = edges[j][0];
            int v = edges[j][1];
            int wt = edges[j][2];

            if(dist[u]==1e8) continue;

            else if(dist[u]+wt<dist[v]){
                flag =1;
                dist[v]= dist[u]+wt;
            }
        }
        if(flag==0){
            return dist;
        }
    }
    for(int j=0;j<edges.size();j++){
        int u = edges[j][0];
        int v = edges[j][1];
        int wt = edges[j][2];

        if(dist[u]==1e8) continue;

        else if(dist[u]+wt<dist[v]){
           vector<int>temp;
           temp.push_back(-1);
           return temp;
        }
    }
    return dist;
}

int main() {
    int vertices = 4; // A=0, B=1, C=2, D=3
    vector<vector<int>> edges = {
        {0, 1, 4}, {0, 2, 5}, {1, 2, -2}, {1, 3, 1}, {2, 3, 3}
    };

    int source = 0; // Source is A (vertex 0)
   vector<int>result = BellmanFord(source, vertices, edges);
    cout<<"Shortest distance from source "<<source<<" is:";
   for(auto i: result){
    cout<<i<<" ";
   }

    return 0;
}
