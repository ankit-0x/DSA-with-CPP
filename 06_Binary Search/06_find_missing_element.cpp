#include<iostream>
using namespace std;
int main()
{
    int arr[]={1,2,3,4,5,6,7,8,10,11,12,13,14};
    int n=sizeof(arr)/sizeof(arr[0]);
    int s=0;
    int e=n-1;
    int mid;
    while(s<=e){
         mid= s+(e-s)/2;
        if(arr[mid]==mid+1){
            s=mid+1;
        }
        else {
            e=mid-1;
        }
    }
    if(mid+1>e){
    cout<<arr[mid]-1;
    }
    else{
        cout<<arr[mid+1]-1;
    }
    return 0;
}