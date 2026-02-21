#include<iostream>
#include<vector>
using namespace std;

void merge(vector<int>&arr,int s,int mid,int e){
    int len1= mid-s+1;
    int len2= e-mid;
    int *leftarr= new int[len1];
    int *rightarr= new int[len2];

    for(int i=0;i<len1;i++){
        leftarr[i]=arr[s+i];
    }
    for(int i=0;i<len1;i++){
        rightarr[i]=arr[mid+i+1];
    }

    int i=0,j=0,k=s;
    while(i<len1 && j<len2){
        if(leftarr[i]<=rightarr[j]){
            arr[k]=leftarr[i];
            i++;
        }
        else{
            arr[k]=rightarr[j];
            j++;
        }
        k++;
    }
    while(i<len1){
        arr[k]=leftarr[i];
        i++,k++;
    }
    while(j<len2){
        arr[k]=rightarr[j];
        j++,k++;
    }
}


void mergeSort(vector<int>&arr,int s,int e){
    if(s>=e)return;
    int mid=s+(e-s)/2;

    mergeSort(arr,s,mid);
    mergeSort(arr,mid+1,e);

    merge(arr,s,mid,e);
}

int main(){
    int n;
    cout<<"Enter the size of array: ";
    cin>>n;

    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cout<<"Enter element "<<i+1<<": ";
        cin>>arr[i];
    }

    mergeSort(arr,0,n-1);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }

    return 0;
}