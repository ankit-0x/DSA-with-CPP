#include<iostream>
using namespace std;

int count(int n){
    if(n<=1) return 1;
    if(n==2) return 2;
    return count(n-1)+count(n-2)+count(n-3);
}

int main(){
    int n;
    cout<<"Enter the Number of Stairs : ";
    cin>>n;

    int totalWays = count(n);
    cout<<"Total no. of ways to reach "<<n<<"th stair from 0th stair is : "<<totalWays<<endl;
    return 0;
}