#include<iostream>
#include<vector>
using namespace std;

void merge(vector<int>& arr,int start,int mid,int end){
    int total_len= end-start+1;
    int gap= total_len/2 + total_len%2;
    while(gap>0){
        int i=start, j= start+gap;
        while(j<=end){
            if(arr[i]>arr[j]){
                swap(arr[i],arr[j]);
            }
            i++,j++;
        }
        gap= gap<=1? 0: (gap/2) + (gap%2);
    }
}

void mergeSort(vector<int>& arr,int start, int end){
    if(start>=end) return;
    int mid= start+(end-start)/2;

    mergeSort(arr,start,mid);
    mergeSort(arr,mid+1,end);
    merge(arr,start,mid,end);
}

int main(){
    int n;
    cout<<"Enter the size of array: ";
    cin>>n;

    vector<int>arr(n);
    cout<<"Enter the elements of array : \n";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    mergeSort(arr,0,n-1);

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}