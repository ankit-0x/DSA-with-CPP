#include<iostream>
using namespace std;

int findFactorial(int n){
    if(n==1){
        return 1;
    }
    return n*findFactorial(n-1);
}

int main() {
    int n;
    cout<<"Enter the Number\n";
    cin>>n;
    int ans=findFactorial(n);
    cout<<ans;
    return 0;
}