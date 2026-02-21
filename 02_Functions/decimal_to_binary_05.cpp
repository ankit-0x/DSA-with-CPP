#include<iostream>
#include<cmath>
using namespace std;

int decToBin(int n){
    int i=0;
    int bits,binaryno;
    while(n>0){
        // Division Method;
        bits=n%2;
        binaryno=bits*pow(10,i++)+binaryno;
        n=n/2;
    }
    return binaryno;
}

int decToBin2(int n){
    int i=0;
    int bits,binaryno;
    while(n>0){
        // Bitwise Method;
        bits=n&1;
        binaryno=bits*pow(10,i++)+binaryno;
        n=n>>1;
    }
    return binaryno;
}
int main()
{
    int n;
    cout<<"Enter the number\n";
    cin>>n;
    cout<<decToBin2(n);
    return 0;
}