#include<iostream>
using namespace std;

int binarySearch(int arr[], int s, int e, int x){
    while(s<=e){
        int mid = s+(e-s)/2;
        if(arr[mid]==x){
            return mid;
        }
        else if (arr[mid]<x){
            s=mid+1;
        }
        else{
            e=mid-1;
        }
    }
    return -1;
}

int expsearch(int arr[] , int n, int x){
    if(arr[0]==x)
    return 0;

    int i=1;
    while(i<n && arr[i]<=x){
        i*=2;
    }

    return binarySearch(arr,i/2,min(i,n-1),x);
}

int main()
{
    int arr[]={3,4,5,6,11,13,14,15,18,20,30,56,70};
    int n= sizeof(arr)/sizeof(arr[0]);
    int x;
    cout<<"Enter the number to find\n";
    cin>>x;
    int ans = expsearch(arr,n,x);

    if(ans!=-1){
        cout<<"Element found at index : "<<ans<<endl;
    }
    else{
        cout<<" Element not found\n";
    }

    
    return 0;
}