#include<iostream>
#include<cmath>
using namespace std;

int binToDec(int n){
    int i=0;
    int bits,decimal;
    while(n>0){
        // Division Method;
        bits=n%10;
        decimal=bits*pow(2,i++)+decimal;
        n=n/10;
    }
    return decimal;
}


int main()
{
    int n;
    cout<<"Enter the number\n";
    cin>>n;
    cout<<binToDec(n);
    return 0;
}