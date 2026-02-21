#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool isPossible(vector<int>& stalls,int k,int sol){
    int c=1;
    int pos= stalls[0];
    for(int i=1;i<stalls.size();i++){
        if(stalls[i]-pos>=sol){
            c++;
            pos=stalls[i];
        }
        if(c==k){
            return true;
        }
    }
    return false;
}

int findDistance(vector<int>& stalls, int k){
    int start=0;
    int end= stalls[stalls.size()-1]-stalls[0];
    int ans=-1;
    while(start<=end){
        int mid= start+(end-start)/2;
        if(isPossible(stalls,k,mid)){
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
    vector<int>stalls{10 ,1, 2, 7, 5};
    sort(stalls.begin(),stalls.end());
    int k;
    cout<<"Enter Number of cows\n";
    cin>>k;
    int result = findDistance(stalls,k);
    cout<<"Minimum distance required to place cows is : "<<result<<endl;
    return 0;
}