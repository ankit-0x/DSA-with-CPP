#include<iostream>
using namespace std;

int reachTarget(int n,int k, int t){
    if(t<0)return 0;
    if(n==0 && t!=0)return 0;
    if(n==0 && t==0)return 1;
    if(n!=0 && t==0)return 0;
    
    int ans =0;
    for(int i=1;i<=k;i++){
        ans= ans+ reachTarget(n-1,k,t-i);
    }

    return ans;
}

int main(){
    int n;
    cout<<"Enter number of dices : ";
    cin>>n;

    int k;
    cout<<"Enter number of faces on each dice : ";
    cin>>k;

    int t;
    cout<<"Enter target sum : ";
    cin>>t;

    int ans = reachTarget(n,k,t);
    cout<< "There are total "<<ans<<" ways to get target";
    return 0;
}