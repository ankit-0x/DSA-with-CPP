#include<iostream>
using namespace std;

bool binarySearch(int arr[][4],int n,int m, int target){
    int s=0;
    int e= n*m-1;
    while(s<=e){
        int mid=s+(e-s)/2;
        int rowindex= mid/m;
        int colindex= mid%m;
        int element= arr[rowindex][colindex];
        if(element==target){
            cout<<"element is at index :"<<rowindex<<" "<<colindex<<endl;
            return true;
        }
        if(element<target){
            s=mid+1;
        }
        else{
            e=mid-1;
        }

    }
    return false;
}

int main()
{
    int arr[5][4];
    int n=5 ,m=4;
    cout<<"Enter elements of array\n";
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
           cin>> arr[i][j];
        }
    }
    int target;
    cout<<"enter target\n";
    cin>>target;
    bool ans = binarySearch(arr,n,m,target);
    
    if(ans){
        cout<<"found\n";
    }
    else{
        cout<<"Not Found\n";
    }
    
    return 0;
}