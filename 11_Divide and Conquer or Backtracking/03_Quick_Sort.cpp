#include<iostream>
#include<vector>
using namespace std;

int partition(vector<int>&arr, int s,int e){
    int pivotIndex=s;
    int pivotElement=arr[s];

    int count =0;
    for(int i=s+1;i<=e;i++){
        if(arr[i]<=pivotElement){
            count++;
        }
    }

    int rightPosition = s+count;
    swap(arr[rightPosition],arr[pivotIndex]);
    pivotIndex=rightPosition;

    int i=s;
    int j=e;

    while(i<pivotIndex && j>pivotIndex){
        
        while(arr[i]<=pivotElement){ 
            i++;
        }

        while(arr[j]>pivotElement) {
            j--;
        }

        if(i<pivotIndex && j>pivotIndex){
            swap(arr[i],arr[j]);
        }
    }

    return pivotIndex;
}

void quickSort(vector<int>&arr,int s, int e){
    if(s>=e) return;

    int p = partition(arr,s,e);

    quickSort(arr,s,p-1);
    quickSort(arr,p+1,e);

}

int main(){
 int n;
    cout<<"Enter the size of array: ";
    cin>>n;

    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cout<<"Enter element "<<i+1<<": ";
        cin>>arr[i];
    }
    
    quickSort(arr,0,n-1);

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}