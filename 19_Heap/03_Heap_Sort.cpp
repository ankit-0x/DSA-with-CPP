#include<iostream>
using namespace std;

void heapify(int arr[],int n,int index){
    int largest =index;
    int left = 2*index+1;
    int right = 2*index+2;

    if(left<n && arr[left]>arr[largest])
        largest =left;
    if(right<n && arr[right]>arr[largest])
        largest = right;

    if(largest!=index){
        swap(arr[largest],arr[index]);
        heapify(arr,n,largest);
    }
}

void buildHeap(int arr[],int n){
    for(int i= n/2 -1;i>=0;i--){
        heapify(arr,n,i);
    }
}

void heapSort(int arr[],int n){
    buildHeap(arr,n);
    for(int i=n-1;i>0;i--){
        swap(arr[i],arr[0]);
        heapify(arr,i,0);
    }
}
void printHeap(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int main(){
    int arr[]={9,4,3,8,10,2,5};
    int n = sizeof(arr)/sizeof(arr[0]);

    heapSort(arr,n);
    printHeap(arr,n);
    return 0;

}