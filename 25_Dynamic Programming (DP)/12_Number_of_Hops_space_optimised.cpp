#include<iostream>
#include<vector>
using namespace std;

int numberOfHops(int n){
    vector<int>dp(n+1,-1);
    int curr =1;
    int prev=2;
    int prev1=1;
    int prev2 = 1;
    for(int i=3;i<=n;i++){
        curr = prev+prev1+prev2;
        prev2 = prev1;
        prev1 = prev;
        prev = curr;
    }
    return curr;
}

int main(){
    int n;
    cout<<"Enter the Number of Stairs : ";
    cin>>n;

    int totalWays = numberOfHops(n);
    cout<<"Total no. of ways to reach "<<n<<"th stair from 0th stair is : "<<totalWays<<endl;
    return 0;
}