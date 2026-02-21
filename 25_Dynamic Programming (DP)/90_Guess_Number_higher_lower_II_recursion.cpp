#include<bits/stdc++.h>
using namespace std;

int find(int start,int end){
    if(start>=end)  return 0;

    int ans = INT_MAX;
    for(int i=start;i<=end;i++){
        ans = min(ans, i+ max(find(start,i-1),find(i+1,end)));
    }
    return ans;
}

int solve(int n){
    int start =1;
    int end = n;
    return find(start,end);
}

int main(){
    int n;
    cout<<"Enter n : ";
    cin>>n;

    int ans = solve(n);
    cout<<"Minimum amount of money required to win the game is : "<<ans<<endl;
    return 0;
}