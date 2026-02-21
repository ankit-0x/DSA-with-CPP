#include<iostream>
using namespace std;

bool findkey(int arr[][4],int n,int m,int key){
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(arr[i][j]==key){
                return true;
            }
        }
    }
    return false;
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

    int key;
    cout<<"Enter key\n";
    cin>>key;
   
    if( findkey(arr,n,m,key)){
        cout<<"true";
    }
    else{
        cout<<"false";
    }
    return 0;
}