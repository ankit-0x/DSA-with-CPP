#include<iostream>
#include<vector>
using namespace std;

bool checkSorted(vector<int>& arr,int i){
    if(i==arr.size()-1) return true;
    if(arr[i+1]<arr[i]){
        return false;
    }
    return checkSorted(arr,i+1);
}

int main() {
    int n;
    cout<<"Enter size\n";
    cin>>n;
    vector<int>arr(n);
    cout<<"Enter the elements\n";
    for(int i=0;i<arr.size();i++){
        cin>>arr[i];
    }

    int i=0;
    bool ans= checkSorted(arr,i);
    cout<<"Answer :"<<ans;

    return 0;
}