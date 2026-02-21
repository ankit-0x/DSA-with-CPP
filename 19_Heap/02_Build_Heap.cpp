#include<iostream>
using namespace std;

void heapify(int arr[],int n,int index){
    int largest = index;
    int left = 2*index+1;
    int right = 2*index+2;

    if(left<n && arr[left]>arr[largest])
        largest = left;
    if(right<n && arr[right]>arr[largest])
        largest = right;

    if(largest!=index){
        swap(arr[index],arr[largest]);
        heapify(arr,n,largest);
    }
}

void buildHeap(int arr[],int n){
    for(int i = ((n/2)-1);i>=0;i--){
        heapify(arr,n,i);
    }
}

void printHeap(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int main(){
    int arr[] = {14,15,12,22,17,20,18,24,23,36,19};
    int n = sizeof(arr)/sizeof(arr[0]);

    buildHeap(arr,n);
    printHeap(arr,n);
    return 0;
}