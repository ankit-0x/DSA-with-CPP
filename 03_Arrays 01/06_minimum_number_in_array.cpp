#include<iostream>
using namespace std;

int small(int arr[],int n){
int mini=INT_MAX;
for(int i=0;i<n;i++){
    if(arr[i]<mini){
        mini=arr[i];
    }
}
    return mini;
}

int main()
{
   int arr[]={14,52,63,35,42,45,6,5,25,12,51,89,42,15,56,8,36}; 
    int n= sizeof(arr)/sizeof(arr[0]);
    int smallest=small(arr,n);
    cout<<"Minimum Number is : "<<smallest;
    return 0;
}