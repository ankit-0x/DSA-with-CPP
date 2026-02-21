#include<iostream>
#include<vector>
using namespace std;

int binarySearch(vector<int>arr,int target){
    int s=0;
    int e=arr.size()-1;
    while(s<=e){
        int mid= s+(e-s)/2;
        if(arr[mid]==target){
            return mid;
        }
        if(mid+1<=e && arr[mid+1]==target){
            return mid+1;
        }
        if(mid-1>=s && arr[mid-1]==target){
            return mid-1;
        }
        if(arr[mid]<target){
            s=mid+2;
        }
       else{
        e=mid-2;
       }
    }
    return -1;
}

int main()
{
    vector<int>arr{10,3,40,20,50,80,70};
    int target;
    cout<<"Enter target\n";
    cin>>target;
    int result = binarySearch(arr,target);

    cout<<"Target " <<target <<" found at index :"<<result<<endl;

    return 0;
}