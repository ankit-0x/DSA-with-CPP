#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void combinationSum(vector<int>& candidates, vector<vector<int>>& ans,vector<int>& v,int target,int index){
    if(target==0){
        ans.push_back(v);
        return;
    }
    if(target<0){
        return;
    }

    for(int i=index;i<candidates.size();i++){
        if(i>index && candidates[i]==candidates[i-1]){
            continue;
        }
        v.push_back(candidates[i]);
        combinationSum(candidates,ans,v,target-candidates[i],i+1);
        v.pop_back();
    }
}

int main(){
    int n;
    cout<<"Enter the size of array : ";
    cin>>n;

    vector<int>candidates(n);

    int target;
    cout<<"Enter the target sum : ";
    cin>>target;

    cout<<"Enter the elements of array : \n";
    for(int i=0;i<n;i++){
        cin>>candidates[i];
    }
     
    sort(candidates.begin(),candidates.end());

    vector<vector<int>>ans;
    vector<int>v;

    combinationSum(candidates,ans,v,target,0);

    cout<<"Combinations of target Sum are : ";
    for(int i=0;i<ans.size();i++){
        cout<<"[";
       for(int j=0;j<ans[i].size();j++){
        cout<<ans[i][j]<<" ";
       }
       cout<<"]";
    }
    
    return 0;
}