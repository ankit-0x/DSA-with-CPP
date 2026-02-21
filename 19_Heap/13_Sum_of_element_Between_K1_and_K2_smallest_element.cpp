#include<iostream>
#include<queue>
using namespace std;

int SumBetweenK1K2(int arr[],int n,int k1,int k2){
    priority_queue<int>p1;
    priority_queue<int>p2;

    for(int i=0;i<k1;i++)
        p1.push(arr[i]);
    for(int i=0;i<k2-1;i++)
        p2.push(arr[i]);

    for(int i=k1;i<n;i++){
        if(arr[i]<p1.top()){
            p1.pop();
            p1.push(arr[i]);
        }
    }
    for(int i=k2-1;i<n;i++){
        if(arr[i]<p2.top()){
            p2.pop();
            p2.push(arr[i]);
        }
    }
    int sum1 =0 , sum2 =0;
    while(!p1.empty()){
        sum1+= p1.top();
        p1.pop();
    }
    while(!p2.empty()){
        sum2+= p2.top();
        p2.pop();
    }

    return sum2-sum1;
}

int main(){
    int arr[]={20,8,22,4,12,10,14};
    int n = 7;
    int k1 = 3;
    int k2 = 6;

    int sum = SumBetweenK1K2(arr,n,k1,k2);
    cout<<"Sum of element between K1 and K2 smallest element is : "<<sum<<endl;
    return 0;
}