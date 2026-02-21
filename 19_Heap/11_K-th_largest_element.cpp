#include<iostream>
#include<queue>
using namespace std;

int main(){
    int arr[] = {10,3,7,4,8,9,2,6};
    int n = sizeof(arr)/sizeof(arr[0]);
    int k = 4;
    priority_queue<int,vector<int>,greater<int>>p;

    for(int i=0;i<k;i++)
        p.push(arr[i]);

    for(int i=k;i<n;i++){
        if(arr[i]>p.top()){
            p.pop();
            p.push(arr[i]);
        }
    }

    cout<<"K-th largest element is : "<<p.top()<<endl;
    return 0;
}