#include<iostream>
#include<vector>
using namespace std;

int find(int n, vector<int>& arr){
    int sufix_max = arr[n-1];
    int max_diff=0;
    for(int i=n-2;i>=0;i--){
        max_diff = max(max_diff,sufix_max - arr[i]);
        sufix_max = max(sufix_max, arr[i]);
    }
    return max_diff;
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

    int maxDiff = find(n,arr);
    cout<<"Maximum difference between two elements is : "<<maxDiff<<endl;
    return 0;
}