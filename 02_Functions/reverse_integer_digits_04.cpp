#include<iostream>
using namespace std;

int rev_int(int n){
    int n1,n2,n3,n4;
    n1=n/1000;
    n=n%1000;
    n2=n/100;
    n=n%100;
    n3=n/10;
    n4=n%10;
    int num= n4*1000+n3*100+n2*10+n1;
    return num;
}
int main()
{
    int n;
    cin>>n;
    cout<<rev_int(n);
    return 0;
}