#include<iostream>
using namespace std;

int search(int arr[],int n,int key){
  
    for(int i=0;i<n;i++){
        if(key==arr[i]){
            return i;
        }
    }
    return -1;
}
int main()
{

    int arr[]={12,23,45,67,34,1,6,2,24,10,15,20,13,7,5,9};
    int n=sizeof(arr)/sizeof(arr[0]);
    int key;
    cout<<"Enter key\n";
    cin>>key;
    int result= search(arr,n,key);
    (result== -1) 
    ? cout<<"Element not present" 
    : cout<<"Element present at index "<<result;

    return 0;
}