#include<iostream>
#include<vector>
using namespace std;

int minimumSize(vector<int>& arr,int target){
    int total = INT_MAX;
    int sum =0;
    int start=0;
    int end = 0;
    while(end < arr.size()){
        sum+=arr[end];

        while(sum>=target){
            total= min(total,end-start+1);
            sum -= arr[start];
            start++;
        }
        end++;
    }
    return (total==INT_MAX) ? 0: total;
}

int main(){
    vector<int>arr ={2,3,1,2,4,3};
    int target = 7;

    int total = minimumSize(arr,target);
    cout<<"Minimum size of subarray sum : "<<total<<endl;
    return 0;
}