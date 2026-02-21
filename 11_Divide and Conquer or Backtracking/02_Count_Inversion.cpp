#include<iostream>
#include<vector>
using namespace std;

int countInversion(vector<int>&arr){
    //Method 1: Brute force
    int inversion=0;
    for(int i=0;i<arr.size();i++){
        for(int j=i+1;j<arr.size();j++){
            if(arr[i]>arr[j]){
                inversion++;
            }
        }
    }
    return inversion;
}

int merge(vector<int>&arr,int l,int mid,int r){

    int inv=0;
    int len1 = mid-l+1;
    int len2 = r-mid;

    int *leftArr= new int(len1);
    int *rightArr= new int(len2);

    for(int i=0;i<len1;i++){
        leftArr[i]=arr[l+i];
    }
    for(int i=0;i<len2;i++){
        rightArr[i]=arr[mid+1+i];
    }
    int i=0,j=0,k=l;

    while(i<len1 && j<len2){
        if(leftArr[i]<rightArr[j]){
            arr[k]=leftArr[i];
            i++;
        }
        else{
            arr[k]=rightArr[j];
            inv+=len1-i;
            j++;
        }
        k++;
    }

    while(i<len1){
        arr[k]=leftArr[i];
        i++;
        k++;
    }
    while(j<len2){
        arr[k]=rightArr[j];
        j++;
        k++;
    }
    
    return inv;
}

int mergeSort(vector<int>&arr,int l,int r){
    int inv=0;
    if(l<r){
        int mid= l+(r-l)/2;
        inv+=mergeSort(arr,l,mid);
        inv+=mergeSort(arr,mid+1,r);
        inv+=merge(arr,l,mid,r);

    }
    return inv;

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

    //Method 1: Brute force
    int inversions=countInversion(arr);
    cout<<"Total inversions : "<<inversions;

    //Method 2: Merge Sort
    int countInversion = mergeSort(arr,0,n-1);
    cout<<"\nTotal inversions : "<<countInversion;
    return 0;
}