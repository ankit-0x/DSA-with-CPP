#include<iostream>
#include<queue>
using namespace std;

int main(){
    int arr[] ={4,2,7,6,9};
    int n = sizeof(arr)/sizeof(arr[0]);

    priority_queue<int,vector<int>,greater<int>>pq;
    for(int i=0;i<n;i++)
        pq.push(arr[i]);

    int cost =0;

    while(pq.size()>1){
        int rope = pq.top();
        pq.pop();

        rope+=pq.top();
        pq.pop();

        cost+=rope;
        pq.push(rope);

    }
    cout<<"Minimum cost of rope is : "<<cost<<endl;
    return 0;
}