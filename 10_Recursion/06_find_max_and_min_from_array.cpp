#include<iostream>
#include<climits>
using namespace std;

void findMaxi(int arr[],int n,int i,int& maxi){
 if(i>=n)  return;
    
    maxi=max(maxi,arr[i]);

 return findMaxi(arr,n,i+1,maxi);
}

void findMini(int arr[],int n,int i,int& mini){
 if(i>=n) return;
   
    mini=min(mini,arr[i]);

 return findMini(arr,n,i+1,mini);
}

int main() {
    int arr[]={10,20,66,50,30,15,7,25};
    int n= sizeof(arr)/sizeof(arr[0]);
    int maxi=INT_MIN;
    int mini=INT_MAX;
    int i=0;
    findMaxi(arr,n,i,maxi);
     findMini(arr,n,i,mini);
    cout<<"Maximum :"<<maxi<<endl;
    cout<<"Minimum :"<<mini<<endl;
    return 0;
}