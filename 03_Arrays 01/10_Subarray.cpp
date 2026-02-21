#include<iostream>
#include<vector>
using namespace std;

void printSubarray(int n,vector<int>& arr){
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            cout<<"[ ";
            for(int k=i;k<=j;k++){
                cout<<arr[k];
                if(k!=j) cout<<",";
            }
            cout<<" ]"<<endl;
        }
    }
}

int main(){
    int n;
    cout<<"Enter the size of Array : ";
    cin>>n;
    vector<int>arr(n);
    cout<<"Enter the values of array : ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    printSubarray(n,arr);
    return 0;
}