#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

int SumDivisibleByK(vector<int>&arr,int k){
    int prefixSum=0;
    int rem;
    int total =0;
    unordered_map<int,int>m;
    m[0]=1;

    for(int i=0;i<arr.size();i++){
        prefixSum+=arr[i];
        rem = prefixSum% k;

        if(rem < 0)
         rem =rem+k;

        if(m.count(rem)){
            total+=m[rem];
            m[rem]++;
        }
        else{
            m[rem]=1;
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

    int total = SumDivisibleByK(arr,k);
    cout<<"Subarrays sums divisible by K  are: "<<total<<endl;
    return 0;
}