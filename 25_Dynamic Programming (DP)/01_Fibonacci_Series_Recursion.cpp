#include<iostream>
using namespace std;

int fib(int n){
    if(n<=1) return n;
    return fib(n-1)+fib(n-2);
}

int main(){
    int n;
    cout<<"Enter the Nth term : ";
    cin>>n;

    int value = fib(n);
    cout<<n<<"th term in fibonacci sequence is : "<<value<<endl;
    return 0;
}