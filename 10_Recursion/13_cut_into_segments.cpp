#include<iostream>
using namespace std;

int solve(int n,int x, int y,int z){
    if(n==0)return 0;
    if(n<0)return INT_MIN;

    int ans1= solve(n-x,x,y,z)+1;
    int ans2= solve(n-y,x,y,z)+1;
    int ans3= solve(n-z,x,y,z)+1;

    int ans= max(ans1 , max(ans2,ans3));
    return ans;
}

int main() {
    int n;
    cout<<"Enter the length of rod : ";
    cin>>n;
    cout<<"Enter segments sizes : \n";
    int x,y,z;
    cout<<"Enter x : ";
    cin>>x;
    cout<<"Enter y : ";
    cin>>y;
    cout<<"Enter z : ";
    cin>>z;

    int ans= solve(n,x,y,z);
    if(ans<0){
        ans=0;
    }
    cout<<"Maximum number of segments should be cut from rod is : "<< ans;
    return 0;
}