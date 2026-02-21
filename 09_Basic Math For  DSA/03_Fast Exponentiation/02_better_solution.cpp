#include<iostream>
using namespace std;

int fastExponentiation(int a, int b){
    int ans=1;
    while(b>0){
        if(b&1){
            ans=ans*a;
        }
        a=a*a;
        b=b/2;
    }
    return ans;
}

int main() {
    int a;
   cout<<"Enter the Base\n";
   cin>>a;
   int b;
   cout<<"Enter the Power\n";
   cin>>b;
   int result= fastExponentiation(a,b);
   cout<<result; 
    return 0;
}