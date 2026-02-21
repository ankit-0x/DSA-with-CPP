#include<iostream>
using namespace std;

int large(int arr[],int n){
int maxi=INT_MIN;
for(int i=0;i<n;i++){
    if(arr[i]>maxi){
        maxi=arr[i];
    }
}
    return maxi;
}

int main()
{
   int arr[]={14,52,63,35,42,45,6,5,25,12,51,89,42,15,56,8,36}; 
    int n= sizeof(arr)/sizeof(arr[0]);
    int largest=large(arr,n);
    cout<<"Maximum Number is : "<<largest;
    return 0;
}