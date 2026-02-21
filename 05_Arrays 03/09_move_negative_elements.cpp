#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    vector<int>arr{1,-2,3,4,-6,-4,6,7,8,-2,-8};
    // sort(arr.begin(),arr.end());
    // for(auto val : arr){
    //     cout<<val<<" ";
    // }
    // cout<<endl;

    //Another Method
    int l=0;
    int h=arr.size()-1;
    
    while(l<h){
        if(arr[l]<0){
            l++;
        
        }
        else if(arr[h]>0){
            h--;
           
        }
        else{
            swap(arr[l],arr[h]);
        }
    }
    for(auto val:arr){
        cout<<val<<" ";
    }
    return 0;
}