#include<iostream>
#include<vector>
using namespace std;

int findPivotIndex(vector<int>arr)
{
    int s=0;
    int e= arr.size()-1;
    while(s<=e){
        int mid=s+(e-s)/2;
        if(s==e){
            return s;
        }
        if(arr[mid]>arr[mid+1] && mid+1<=e){
            return mid;
        }
        if(arr[mid]<arr[mid-1] && mid-1>=s){
            return mid-1;
        }
        if(arr[mid]<arr[s]){
            e=mid-1;
        }
        else{
            s=mid+1;
        }
    }
    return -1;
}

int binarySearch(vector<int>arr, int s, int e,int target){
    while(s<=e){
        int mid= s+(e-s)/2;
        if(arr[mid]==target){
            return mid;
        }
        if(arr[mid]<target){
            s=mid+1;
        }
        else{
            e=mid-1;
        }
    }
    return -1;
}

int search(vector<int>arr, int target){
    int pivot= findPivotIndex(arr);
   
    if(target>=arr[0] && target<= arr[pivot]){
        return binarySearch(arr,0,pivot,target);
    }
    if(target>=arr[pivot+1] && target<= arr[arr.size()-1]){
        return binarySearch(arr,pivot+1,arr.size()-1,target);
    }
    return -1;
}


int main()
{
    vector<int>arr{9,10,2,4,6,8};
    int target;
    cout<<"Enter target\n";
    cin>>target;
   int ans = search(arr,target);
   cout<<ans<<endl;
    return 0;
}