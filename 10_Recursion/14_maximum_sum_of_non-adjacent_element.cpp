#include<iostream>
#include<vector>
#include<climits>
using namespace std;

void solve(vector<int>& arr,int sum,int i,int& maxi){
    if(i>=arr.size()){
        maxi=max(sum,maxi);
        return;
    }
    // for include
    solve(arr,sum+arr[i],i+2,maxi);
    // for exclude
    solve(arr,sum,i+1,maxi);
}

int main() {
    vector<int>arr{2,1,4,9};
    int sum=0;
    int maxi=INT_MIN;
    int i=0;
    solve(arr,sum,i,maxi);
    cout<<"Maximum sum of non-adjacent elements are : "<<maxi;
    return 0;
}