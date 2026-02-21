#include<iostream>
#include<vector>
using namespace std;

int binarySearch(vector<int>arr,int& s, int& e, int& target){
    if(s>e)return -1;
    int mid= s+(e-s)/2;
    if(arr[mid]==target){
        return mid;
    }
    if(arr[mid]<target){
         s=mid+1;
        return binarySearch(arr,s,e,target);
    }
    else{
        e=mid-1;
        return binarySearch(arr,s,e,target);
    }
}

int main() {
     int n;
    cout<<"Enter size\n";
    cin>>n;
    vector<int>arr(n);
    cout<<"Enter the elements\n";
    for(int i=0;i<arr.size();i++){
        cin>>arr[i];
    }

    int target;
    cout<<"Enter target\n";
    cin>>target;

    int s=0;
    int e= n-1;
    int ans= binarySearch(arr,s,e,target);
    cout<<"find at index : "<<ans+1;
    return 0;
}