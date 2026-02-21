#include<iostream>
#include<vector>
using namespace std;

vector<int> intSec(vector<int>arr , vector<int>arr1){
    vector<int>ans;
    for(int i=0;i<arr.size();i++){
        int element =arr[i];
        for(int j=0;j<arr1.size();j++){
            if(element== arr1[j]){
                arr1[j]=-1;
                  ans.push_back(element);
             }
        }
    }
    return ans;
}
int main()
{ vector<int>arr{1,2,3,4,5,6,7,8,8,9};
    vector<int>arr1{2,3,4,5,6,7,8,8,9};
   vector<int>ans=intSec(arr,arr1);
    
  for(auto value: ans){
    cout<<value<<" ";
  }
    return 0;
}