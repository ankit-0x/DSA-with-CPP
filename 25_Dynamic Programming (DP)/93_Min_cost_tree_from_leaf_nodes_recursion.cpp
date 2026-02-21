#include<bits/stdc++.h>
using namespace std;

int minCost(vector<int>& arr, map<pair<int,int>,int>& maxi,int start,int end){
    if(start>=end) return 0;
    int ans = INT_MAX;
    for(int i=start;i<end;i++){
        ans = min(ans, maxi[{start,i}]*maxi[{i+1,end}]+minCost(arr,maxi,start,i)+minCost(arr,maxi,i+1,end));
    }
    return ans;
}

int solve(vector<int>& arr){
    int n = arr.size();
    map<pair<int,int>,int>maxi;
    //Precompute max element and store in map
    for(int i=0;i<n;i++){
        maxi[{i,i}]=arr[i];
        for(int j=i+1;j<=n;j++){
            maxi[{i,j}] = max(arr[j],maxi[{i,j-1}]);
        }
    }

    int start =0;
    int end = n-1;
    int ans  = minCost(arr,maxi,start,end);
    return ans;

}

int main(){
    vector<int>arr = {6,2,4};
    int ans = solve(arr);
    cout<<"Minimum Cost of Tree From leaf Nodes : "<<ans<<endl;
    return 0;
}