#include<iostream>
#include<vector>
using namespace std;

void printSubarray_util(vector<int>&arr,int start,int end){
    if(end==arr.size()){
        return;
    }
    for(int i=start;i<=end;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    printSubarray_util(arr,start,end+1);
}

void printSubarray(vector<int>&arr){
    for(int i=0;i<arr.size();i++){
        int end= i;
        printSubarray_util(arr,i,end);
    }
}

int main() {
    int n;
    cout<<"Enter size of array : ";
    cin>>n;

    vector<int>arr(n);
    cout<<"Enter elements of array\n";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    printSubarray(arr);
    return 0;
}