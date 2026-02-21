#include<iostream>
#include<vector>
#include<utility>
using namespace std;

int main(){
    int vertices,edges;
    cout<<"Enter The number of vertices : ";
    cin>>vertices;
    cout<<"Enter The number of edges : ";
    cin>>edges;

    //for unweighted, undirected graph
    // int u,v;
    // vector<int>adjList[vertices];

    // for(int i=0;i<edges;i++){
    //     cout<<"Enter u-v vertices for edge "<<i+1<<" : ";
    //     cin>>u>>v;
    //     adjList[u].push_back(v);
    //     adjList[v].push_back(u);
    // }

    //for unweighted ,directed graph
    // int u,v;
    // vector<int>adjList[vertices];

    // for(int i=0;i<edges;i++){
    //     cout<<"Enter u-v vertices for edge "<<i+1<<" : ";
    //     cin>>u>>v;
    //     adjList[u].push_back(v);
    // }

    // cout<<"Printing Adjacency List : "<<endl;
    // for(int i=0;i<vertices;i++){
    //     cout<<i<<"->";
    //     for(int j=0;j<adjList[i].size();j++){
    //         cout<<adjList[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }


    //for weighted , undirected graph
    // int u,v,weight;
    // vector<pair<int,int> >adjList[vertices];

    // for(int i=0;i<edges;i++){
    //     cout<<"Enter u-v vertices and weight for edge "<<i+1<<" : ";
    //     cin>>u>>v>>weight;
    //     adjList[u].push_back(make_pair(v,weight));
    //     adjList[v].push_back(make_pair(u,weight));
    // }

    //for weighted, directed graph
    int u,v,weight;
    vector<pair<int,int> >adjList[vertices];

    for(int i=0;i<edges;i++){
        cout<<"Enter u-v vertices and weight for edge "<<i+1<<" : ";
        cin>>u>>v>>weight;
        adjList[u].push_back(make_pair(v,weight));
    }

    cout<<"Printing Adjacency List : "<<endl;
    for(int i=0;i<vertices;i++){
        cout<<i<<"->"<<"[";
        for(int j=0;j<adjList[i].size();j++){
            cout<<"("<<adjList[i][j].first<<","<<adjList[i][j].second<<")"<<" ";
        }
        cout<<"]"<<endl;
    }

    return 0;
}