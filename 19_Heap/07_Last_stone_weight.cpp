#include<iostream>
#include<queue>
using namespace std;

int main(){
    int arr[] = {2,7,4,1,8,1};
    int n = sizeof(arr)/sizeof(arr[0]);

    priority_queue<int>p;

    for(int i=0;i<n;i++)
        p.push(arr[i]);

    while(p.size()>1){
        int weight = p.top();
        p.pop();
        weight-= p.top();
        p.pop();

        if(weight){
            p.push(weight);
        }

    }
    if(p.empty()){
        cout<<"last stone weight is : "<<0<<endl;
    }
    else{
        cout<<"last stone weight is : "<<p.top()<<endl;
    }
    return 0;
}