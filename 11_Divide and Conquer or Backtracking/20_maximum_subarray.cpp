#include<iostream>
#include<vector>
using namespace std;

int maxSubarray(vector<int>& arr,int start,int end){
    if(start==end) return arr[start];
    int maxLeftBorderSum=INT_MIN;
    int maxRightBorderSum=INT_MIN;

    int mid= start +((end-start)/2);

    int leftsum= maxSubarray(arr,start,mid);
    int rightsum= maxSubarray(arr,mid+1,end);

    int leftBorderSum=0;
    int rightBorderSum=0;

    for(int i=mid;i>=start;i--){
        leftBorderSum+=arr[i];
        if(leftBorderSum>maxLeftBorderSum)  maxLeftBorderSum = leftBorderSum;
    }
    for(int i=mid+1;i<=end;i++){
        rightBorderSum+=arr[i];
        if(rightBorderSum>maxRightBorderSum)  maxRightBorderSum = rightBorderSum;
    }

    int crossBorderSum = maxLeftBorderSum + maxRightBorderSum;

    return max(leftsum , max(rightsum,crossBorderSum));
}

int main(){
    int n;
    cout<<"Enter the size of array: ";
    cin>>n;

    vector<int>arr(n);
    cout<<"Enter the elements of array : \n";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int max=maxSubarray(arr,0,n-1);
    cout<<"Sum of Maximum Subarray is : "<< max;
    return 0;
}