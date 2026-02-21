#include<iostream>
#include<vector>
using namespace std;

void insertionSort(vector<int>& arr){
    int n= arr.size();

    for(int i=1;i<n;i++){

        for(int j=i;j>0;j--){
            if(arr[j]<arr[j-1]){
                swap(arr[j],arr[j-1]);
            }
            else{
                break;
            }
        }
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

    insertionSort(arr);

    cout<<"Sorted Array : ";
    printArray(arr);

    return 0;

}