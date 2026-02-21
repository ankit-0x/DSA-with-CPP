#include<iostream>
using namespace std;

int heightOfHeap(int arr[],int n){
    if(n==1) return 1;

    int height =0;
    while(n>1){
        height++;
        n/=2;
    }

    return height;
}

int main(){
    int arr[]={1,3,6,5,9,8,10,12,14,16};
    int n = sizeof(arr)/sizeof(arr[0]);
    cout<<"Height of Heap is : "<<heightOfHeap(arr,n)<<endl;
    return 0;
}