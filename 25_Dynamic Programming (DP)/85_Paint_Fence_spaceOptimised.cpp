#include<iostream>
#include<vector>
using namespace std;

int solve(int n, int k){
    if(n==1) return k;
    if(n==2) return k+k*(k-1);
   int prev2 = k;
   int prev1 = k+k*(k-1);
   int curr;
   for(int i=3;i<=n;i++){
    curr= (prev1+prev2)*(k-1);
    prev2 = prev1;
    prev1=curr;
   }
   return curr;
}

int main(){
    int n;
    cout<<"Enter the Number of posts: ";
    cin>>n;
    int k;
    cout<<"Enter the number of colors: ";
    cin>>k;

    int ans = solve(n,k);
    cout<<"In "<<ans<<" ways you can paint the posts"<<endl;
    return 0;
}