#include<iostream>
#include<vector>
using namespace std;

int climbStairs(int n){
   int curr = 1;
   int prev = 1;
   int prev2 =1;
    for(int i=2;i<=n;i++){
        curr = prev+prev2;
        prev2 = prev;
        prev = curr;
    }
    return curr;
}

int main(){
    int n;
    cout<<"Enter the Number of Stairs : ";
    cin>>n;

    int totalWays = climbStairs(n);
    cout<<"Total no. of ways to reach "<<n<<"th stair from 0th stair is : "<<totalWays<<endl;
    return 0;
}