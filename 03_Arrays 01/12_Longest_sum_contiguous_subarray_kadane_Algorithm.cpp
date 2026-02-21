#include<iostream>
#include<vector>
using namespace std;

int kadaneAlgorithm(int n,vector<int>& arr){
    int current_sum = arr[0];
    int max_sum = arr[0];

    for(int i=1;i<n;i++){
        current_sum = max(arr[i],current_sum+arr[i]);
        max_sum = max(max_sum,current_sum);
    }
    return max_sum;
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

    int maximumSum = kadaneAlgorithm(n,arr);
    cout<< "Maximum Subarray Sum: "<<maximumSum<<endl;
    return 0;
}