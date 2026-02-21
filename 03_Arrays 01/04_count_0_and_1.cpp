#include<iostream>
using namespace std;

void count(int arr[], int n){
    int zerosum =0;
    int onesum =0;
    for(int i=0;i<n;i++){
        if(arr[i]==0){
            zerosum++;
        }
        else if(arr[i]==1){
            onesum++;
        }
    }
    cout<<"Sum of 0's in an array is : "<<zerosum<<endl;
    cout<<"Sum of 1's in an array is : "<<onesum<<endl;
    
}

int main()
{
    int arr[]={0,0,0,1,1,0,0,1,0,1,0,1,0,1,0,1,1,1,0,1,0,1,1};
    int n= sizeof(arr)/sizeof(arr[0]);
    count(arr,n);
    return 0;
}