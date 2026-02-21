#include<iostream>
#include<limits.h>
using namespace std;

int getmax(int arr[][4],int n, int m){
    int maxi=INT_MIN;
     for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(arr[i][j]>maxi){
                maxi=arr[i][j];
            }
        }
    }
    return maxi;
}
int getmin(int arr[][4],int n, int m){
    int mini=INT_MAX;
     for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(arr[i][j]<mini){
                mini=arr[i][j];
            }
        }
    }
    return mini;
}
int main()
{
     int arr[4][4];
    int n=4;
    int m=4;
    
    cout<<"Enter elements of array of 4x4\n";
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
        }
    }

    cout<<"Maximum Number is : "<<getmax(arr,n,m)<<endl;
    cout<<"Minimum Number is : "<<getmin(arr,n,m)<<endl;
    return 0;
}