#include<iostream>
using namespace std;

int fact(int n){
    int fac=1;
    for(int i=1;i<=n;i++){
        fac*=i;
    }
    return fac;
}
int main()
{
    int n;
    cout<<"Enter Number\n";
    cin>>n;
    int f=fact(n);
    cout<<"Factorial of Number "<<n<< " is "<<f;
    return 0;
}
