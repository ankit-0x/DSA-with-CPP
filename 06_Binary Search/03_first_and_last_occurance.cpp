#include<iostream>
#include<vector>
using namespace std;

int firstoccurance(vector<int>arr, int target){
int s=0;int e=arr.size()-1;
int ans=-1;
while(s<=e){
    int mid= s+(e-s)/2;
    if(arr[mid]==target){
        ans=mid;
        e=mid-1;
    }
    else if(arr[mid]<target){
        s=mid+1;
    }
    else{
        e=mid-1;
    }
}
return ans;
}

int lastoccurance(vector<int>arr, int target){
int s=0;int e=arr.size()-1;
int ans=-1;
while(s<=e){
    int mid= s+(e-s)/2;
    if(arr[mid]==target){
        ans=mid;
        s=mid+1;
    }
    else if(arr[mid]<target){
        s=mid+1;
    }
    else{
        e=mid-1;
    }
}
return ans;
}

int main()
{
    vector<int>arr{2,3,5,7,7,7,7,7,7,9,9,10,14,15,20};
    int target;
    cout<<"Enter target\n";
    cin>>target;
    int fo = firstoccurance(arr,target);
    int lo = lastoccurance(arr,target);
    
    cout<<"first occurance at "<<fo<<endl;
    cout<<"last occurance at "<<lo<<endl;
    
    return 0;
}