#include<iostream>
#include<vector>
using namespace std;

void bubbleSort(vector<int>& arr){
    int n= arr.size();

    for(int i=0;i<n-1;i++){
        bool swapped=0;
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                swapped=1;
                swap(arr[j],arr[j+1]);
            }
        }
        if(swapped==0) break;
    }
}

void printArray(vector<int>& arr){
    for(int i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    int n;
    cout<<"Enter the Size of Array : ";
    cin>>n;

    vector<int>arr(n);
    cout<<"Enter The Elements of Array : ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    cout<<"Original Array : ";
    printArray(arr);
    cout<<endl;

    bubbleSort(arr);

    cout<<"Sorted Array : ";
    printArray(arr);

    return 0;

}