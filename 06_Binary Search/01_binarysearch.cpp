#include<iostream>
using namespace std;

int binarysearch(int *arr,int size,int target){
    int low=0 , high=size-1;
    while(low<=high){
        int mid= low+(high-low)/2;
        if(arr[mid]==target){
            return mid;
        }else if(arr[mid]<target){
            low=mid+1;
        }else{
            high=mid-1;
        }
    }
    return -1;
}

int main()
{
    int arr[]={10,15,20,25,30,35,40,45,50,55,60,65,70,75,80,85,90,95,100};
    int size = sizeof(arr)/sizeof(arr[0]);
    int target;
    cout<<"Enter target\n";
    cin>>target;
    int result=binarysearch(arr,size,target);
    if(result!=-1){
        cout<<"Element is found at index "<< result<<endl;
    }
    else{
        cout<<"Element is not found"<<endl;
    }
    return 0;
}