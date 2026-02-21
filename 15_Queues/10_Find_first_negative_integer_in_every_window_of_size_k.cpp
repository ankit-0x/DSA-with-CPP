#include<iostream>
#include<queue>
using namespace std;

void solve(int arr[],int size,int k){
    queue<int>q;

    for(int i=0;i<k;i++){
        if(arr[i]<0){
            q.push(i);
        }
    }
    for(int i=k;i<size;i++){
        if(!q.empty()){
            cout<<arr[q.front()]<<" ";
        }
        else{
            cout<<0<<" ";
        }

        if(!q.empty() && ((i-q.front())>=k)){
            q.pop();
        }

        if(arr[i]<0){
            q.push(i);
        }
    }
    if(!q.empty()){
        cout<<arr[q.front()]<<" ";
    }
    else{
        cout<<0<<" ";
    }
}

int main(){
    int arr[]={12,-1,-7,8,-15,30,16,28};
    int size = 8;
    int k = 3;

    solve(arr,size,k);
}