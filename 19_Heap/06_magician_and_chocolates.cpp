#include<iostream>
#include<queue>
using namespace std;

int main(){
    int arr[]={2,4,8,6,10};
    int A =5;
    int n = sizeof(arr)/sizeof(arr[0]);
    priority_queue<int>pq;

    for(int i=0;i<n;i++)
        pq.push(arr[i]);

    int maxchoc = 0;
    while(A && (!pq.empty())){
        maxchoc+=pq.top();

        if(pq.top()/2)
            pq.push(pq.top()/2);

        pq.pop();

        A--;
    }

    cout<<"Maximum Chocolate You eat : "<<maxchoc<<endl;

    return 0;
}