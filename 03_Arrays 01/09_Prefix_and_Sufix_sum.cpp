#include<iostream>
#include<vector>
using namespace std;

void findSum(int n,vector<int>& arr,vector<int>& prefixSum,vector<int>& sufixSum){
    prefixSum[0]=arr[0];
    sufixSum[n-1]=arr[n-1];

    for(int i=1;i<n;i++){
        prefixSum[i] = prefixSum[i-1]+arr[i];
    }
    for(int i=n-2;i>=0;i--){
        sufixSum[i] = sufixSum[i+1]+arr[i];
    }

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

    vector<int>prefixSum(n);
    vector<int>sufixSum(n);

    findSum(n,arr,prefixSum,sufixSum);

    cout<<"Prefix Sum : ";
    for(int i=0;i<n;i++){
        cout<<prefixSum[i]<<" ";

    }
    cout<<endl;
    cout<<"Sufix Sum : ";
    for(int i=0;i<n;i++){
        cout<<sufixSum[i]<<" ";

    }
    cout<<endl;
    return 0;
    
}