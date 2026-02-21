#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

int kSum(vector<int>&arr,int k){
    int prefixSum=0;
    int total =0;
    unordered_map<int,int>m;
    m[0]=1;

    for(int i=0;i<arr.size();i++){
        prefixSum+=arr[i];
        if(m.count(prefixSum-k)){
            total+=m[prefixSum-k];
            m[prefixSum]++;
        }
        else{
            m[prefixSum]++;
        }
    }
    return total;
}

int main(){
    int n;
    cout<<"Enter the size of array : ";
    cin>>n;
    vector<int>arr(n);

    cout<<"Enter the elements of array : ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int k;
    cout<<"Enter K : ";
    cin>>k;

    int total = kSum(arr,k);
    cout<<"K sum subarrays are: "<<total<<endl;
    return 0;
}