#include<iostream>
using namespace std;
int main()
{
    int arr[]={0,10,5,2};
    int n = sizeof(arr)/sizeof(arr[0]);
    int s=0;int e=n-1;
        //Another method
   // while(s<=e){
     //   int mid=s+(e-s)/2;
        // if(arr[mid]>arr[mid-1] && arr[mid]>arr[mid+1]){
        //     cout<<mid<<endl;
        //     break;
        // }
        // if(arr[mid]<arr[mid+1]){
        //     s=mid+1;
        // }
        // else{
        //     e=mid-1;
        // }
    //}
    while(s<e){
        int mid=s+(e-s)/2;
        if(arr[mid]<arr[mid+1]){
            s=mid+1;
        }
        else{
            e=mid;
        }
    }
        cout<<s<<endl;
    return 0;
}