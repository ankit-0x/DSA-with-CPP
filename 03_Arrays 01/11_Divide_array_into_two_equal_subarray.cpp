#include<iostream>
#include<vector>
using namespace std;

bool divide(int n,vector<int>& arr){
    int totalSum =0;
    for(int i=0;i<n;i++){
        totalSum += arr[i];
    }
    int prefixSum=0;
    for(int i=0;i<n;i++){
        prefixSum +=arr[i];
        if(totalSum == 2*prefixSum) return 1;
    }

    return 0;
}

int main(){
    int n;
    cout<<"Enter the size of Array : ";
    cin>>n;
    vector<int>arr(n);
    cout<<"Enter the values of array : ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

   if(divide(n,arr)) cout<<"Yes the array should be divided into two equal subarrays "<<endl;
   else{
    cout<<"No the array can't be divided into two equal subarrays"<<endl;
   }
    return 0;
    
}