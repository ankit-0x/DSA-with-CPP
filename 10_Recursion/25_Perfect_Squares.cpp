#include<iostream>
#include<cmath>
using namespace std;

int numSquare(int n){
    if(n==0)return 1;
    if(n<0)return 0;
    int i=1;
    int ans=INT_MAX;
    while(i<=(sqrt(n))){
        int square = i*i;
        int numberOfPerfectSquares = 1 + numSquare(n-square);
        if(ans>numberOfPerfectSquares){
            ans=numberOfPerfectSquares;
        }
        i++;
    }
    return ans;
}


int main(){
    int n;
    cout<<"Enter the number : ";
    cin>>n;

    int ans = numSquare(n)-1;
    cout<<"The Least number of perfect squares are required to make given number is : "<<ans;
}
