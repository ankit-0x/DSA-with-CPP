#include<iostream>
#include<vector>
using namespace std;

vector<int> countSort(vector<int>& inputArray){
    int n= inputArray.size();

    int maxi=INT_MIN;

    for(int i=0;i<n;i++){
        maxi=max(maxi,inputArray[i]);
    }

    vector<int> countArray(maxi+1,0);

    for(int i=0;i<n;i++){
        countArray[inputArray[i]]++;
    }

    for(int i=1;i<=maxi;i++){
        countArray[i]+=countArray[i-1];
    }

    vector<int> outputArray(n);

    for(int i=n-1;i>=0;i--){
        outputArray[countArray[inputArray[i]]-1]=inputArray[i];
        countArray[inputArray[i]]--;
    }

    return outputArray;
}

int main (){
    int n;
    cout<<"Enter the Size of array : ";
    cin>>n;

    vector<int> inputArray(n);
    cout<<"Enter the elements of array : ";
    for(int i=0;i<n;i++){
        cin>>inputArray[i];
    }

    vector<int> sortedArray= countSort(inputArray);
    cout<<"Sorted Array : ";
    for(int i: sortedArray){
        cout<< i<<" ";
    }

    return 0;
}