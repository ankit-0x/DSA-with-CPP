#include<iostream>
using namespace std;

void extremePrint(int arr[],int n){
    int start=0;
    int end= n-1;
  while(true){
    if(start>end){
        break;
    }
    if(start==end){
        cout<<arr[start]<<" ";
    }
    else{
        cout<<arr[start]<<" ";
        cout<<arr[end]<<" ";
    }
        start++;
        end--;
  }
}

int main()
{
    int arr[]={10,20,30,40,50,60,70,80,90,100,110,120,130,140,150};
    int n= sizeof(arr)/sizeof(arr[0]);
    extremePrint(arr,n);
    return 0;
}