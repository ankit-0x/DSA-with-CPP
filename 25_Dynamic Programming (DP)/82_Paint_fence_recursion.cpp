#include<iostream>
using namespace std;

int solve(int n, int k){
    if(n==1) return k;
    if(n==2) return k+k*(k-1);

    return (solve(n-1,k)+solve(n-2,k))*(k-1);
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