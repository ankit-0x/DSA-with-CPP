#include<iostream>
#include<algorithm>
#include<utility>
#include<vector>
#include<set>
using namespace std;

int findPairs(vector<int>arr, int k){

    //two pointer approach methoad
    set<pair<int,int> >ans;
    int i=0,j=1;
    while(j<arr.size()){
        int diff= arr[j]-arr[i];
        if(diff==k){
            ans.insert({arr[i],arr[j]});
            i++,j++;
        }
        else if(diff>k){
            i++;
        }
        else if(i==j){
            j++;
        }
        else{
            j++;
        }
    }
    return ans.size();
}

int bs(vector<int>arr, int start, int x){
    int end = arr.size()-1;
    while(start<=end){
        int mid= start+(end-start)/2;
        if(arr[mid]==x){
            return mid;
        }
        else if(arr[mid]>x){
            end=mid-1;
        }
        else{
            start=mid+1;
        }
    }
    return -1;
    }

int findPairsBs(vector<int>arr, int k){
    //binary search method
    set<pair<int,int> > ansr;
    for(int i=0;i<arr.size();i++){
        if(bs(arr,i+1,arr[i]+k)!=-1){
            ansr.insert({arr[i],arr[i]+k});
        }
    }
    return ansr.size();
}


int main()
{
    vector<int>arr{1,3,4,1,5};
    int k;
    cout<<"Enter the difference\n";
    cin>>k;
    sort(arr.begin(),arr.end());
    // int result = findPairs(arr,k);
    // cout<<"Pairs : " <<result<<endl;

    int pairs = findPairsBs(arr,k);
    cout<<"Pairs : "<<pairs<<endl; 

    return 0;
}