#include<iostream>
#include<vector>
using namespace std;

void merge(vector<int>& a,vector<int>& b,vector<int>& temp,int n,int m){
    int total_len= n+m;
    int gap= total_len/2 + total_len%2;
    while(gap>0){
        int i=0, j= gap;
        while(j<total_len){
        if(j<n && a[i]>a[j]){
            swap(a[i],a[j]);
        }
        else if(j>=n && i<n &&  a[i]>b[j-n]){
            swap(a[i],b[j-n]);
        }
        else if(j>=n && i>=n && b[i-n]>b[j-n]){
            swap(b[i-n],b[j-n]);
        }
          
          i++,j++;
        }
        gap= gap<=1? 0: (gap/2) + (gap%2);
    }
    int i=0 , j=0,k=0;
    while(i<n && k<total_len){
        temp[k++]= a[i++];
    }
    while(j<m && k<total_len){
        temp[k++]=b[j++];
    }
}

int main(){
    int n;
    cout<<"Enter the size of array: ";
    cin>>n;

    vector<int>arr1(n);
    cout<<"Enter the elements of array1 : \n";
    for(int i=0;i<n;i++){
        cin>>arr1[i];
    }
    int m;
    cout<<"Enter the size of array: ";
    cin>>m;

    vector<int>arr2(m);
    cout<<"Enter the elements of array2 : \n";
    for(int i=0;i<m;i++){
        cin>>arr2[i];
    }
    vector<int>temp(n+m);
    merge(arr1,arr2,temp,n,m);

    for(int i=0; i<n+m;i++){
        cout<<temp[i]<<" ";
    }

    return 0;
}