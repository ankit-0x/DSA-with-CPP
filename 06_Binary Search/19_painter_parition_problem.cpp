#include<iostream>
using namespace std;

bool isPossible(int arr[],int n,int k,long long mid){
    long long timesum=0;
    int c=1;
    for(int i=0;i<n;i++){
        if(arr[i]>mid){
            return false;
        }
        if(timesum+arr[i]>mid){
            c++;
            timesum=arr[i];
            if(c>k){
                return false;
            }
        }
        else{
            timesum+=arr[i];
        }
    }
    return true;
}

long long findTime(int arr[],int n,int k){
     long long start=0;
     long long end=0;
    for(int i=0;i<n;i++){
        end+=arr[i];
    }
    long long ans=-1;

    if(k>n)
    return -1;

    while(start<=end){
        long long mid=(start+end)>>1;
        if(isPossible(arr,n,k,mid)){
            ans=mid;
            end=mid-1;
        }
        else{
            start=mid+1;
        }
    }
    return ans;
}

int main()
{
    
    int arr[]={10,20,30,40};
    int n= sizeof(arr)/sizeof(arr[0]);
    int k;
    cout<<"Enter number of psinters\n";
    cin>>k;
    long long result= findTime(arr,n,k);
    cout<<"Minimum time for painting is : "<<result<<endl;
    return 0;
}