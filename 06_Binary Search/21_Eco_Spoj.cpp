#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool isPossible(vector<long long int>& trees, long long int m, long long int mid){
    long long int woodcollected=0;
    for(int i=0;i<trees.size();i++){
        if(trees[i]>mid){
            woodcollected+= trees[i]-mid;
        }

    }
    return woodcollected>=m;
}

long long int maxSawBladeHeight(vector<long long int>& trees , long long int m){
    long long int start=0, end , ans=-1;
    end= *max_element(trees.begin(),trees.end());
    while(start<=end){
        long long int mid = start+(end-start)/2;
        if(isPossible(trees,m,mid)){
            ans=mid;
            start=mid+1;
        }
        else{
            end=mid-1;
        }
    }
    return ans;
}

int main()
{
    vector<long long int>trees;
    long long int n;
    cout<<" Enter no. of trees have to cut\n";
    cin>>n;
    long long int m;
    cout<<" Enter wood requirement\n";
    cin>>m;
        cout<<" Enter height of trees\n";
    while(n--){
        long long int height;
        cin>>height;
        trees.push_back(height);
    }
  cout<<"Maximum height of sawblade for getting require wood is : "<<maxSawBladeHeight(trees,m); 
    return 0;
}