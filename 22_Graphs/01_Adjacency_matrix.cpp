#include<iostream>
#include<vector>
using namespace std;

int main(){
    int vertices,edges;
    cout<<"Enter The number of vertices : ";
    cin>>vertices;
    cout<<"Enter The number of edges : ";
    cin>>edges;

    // for undirected  and unweighted graph
    // vector<vector<bool> >adjMatrix(vertices,vector<bool>(vertices,0));

    // int u,v;
    // for(int i=0;i<edges;i++){
    //     cout<<"Enter u-v vertices for edge "<<i+1<<" : ";
    //     cin>>u>>v;

    //     adjMatrix[u][v] = 1;
    //     adjMatrix[v][u] = 1;
    // }

    // for directed and unweighted graph
    // vector<vector<bool> >adjMatrix(vertices,vector<bool>(vertices,0));

    // int u,v;
    // for(int i=0;i<edges;i++){
    //     cout<<"Enter u-v vertices for edge "<<i+1<<" : ";
    //     cin>>u>>v;

    //     adjMatrix[u][v] = 1;
    // }

    // for undirected and weighted graph
    // vector<vector<int> >adjMatrix(vertices,vector<int>(vertices,0));

    // int u,v,weight;
    // for(int i=0;i<edges;i++){
    //     cout<<"Enter u-v vertices  and weight for edge "<<i+1<<" : ";
    //     cin>>u>>v>>weight;

    //     adjMatrix[u][v] = weight;
    //     adjMatrix[v][u] = weight;
    // }

    // for directed and weighted graph
    vector<vector<int> >adjMatrix(vertices,vector<int>(vertices,0));

    int u,v,weight;
    for(int i=0;i<edges;i++){
        cout<<"Enter u-v vertices  and weight for edge "<<i+1<<" : ";
        cin>>u>>v>>weight;

        adjMatrix[u][v] = weight;
    }

    cout<<"Printing Adjacency Matrix : "<<endl;
    for(int i=0;i<vertices;i++){
        for(int j=0;j<vertices;j++){
            cout<<adjMatrix[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}