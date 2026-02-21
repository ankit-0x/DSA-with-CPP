#include<iostream>
#include<vector>
using namespace std;

int merge(vector<int>& arr,int start,int end,vector<int>& temp,int mid){
    int count=0;
    int i=start;
    int j=mid+1;
    int k=start;
    while(i<=mid && j<=end){
        if(arr[i]<=arr[j]){
            temp[k]=arr[i];
            k++,i++;
        }
        else{
            temp[k]=arr[j];
            count+=mid-i+1;
            k++,j++;
        }
     }

    while(i<=mid){
        temp[k++]=arr[i++];
    }
    while(j<=end){
        temp[k++]=arr[j++];
    }

    while(start<=end){
        arr[start]=temp[start];
        start++;
    }

    return count;
}

int mergeSort(vector<int>& arr, int start, int end){
    if(start>=end) return 0;
    int mid=start+(end-start)/2;
    int count=0;

    vector<int>temp(arr.size(),0); 

    count+=mergeSort(arr,start,mid);
    count+=mergeSort(arr,mid+1,end);
    count+=merge(arr,start,end,temp,mid);

    return count;

}

int main(){
    int n;
    cout<<"Enter the size of array";
    cin>>n;

    vector<int>arr(n);
    cout<<"Enter the elements of array\n";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int start=0;
    int end = n-1;
    
    int count= mergeSort(arr,start,end);
    cout<<"Inversion Count :"<<count;

    return 0;
}