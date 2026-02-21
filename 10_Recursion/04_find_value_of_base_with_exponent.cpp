#include<iostream>
using namespace std;

int power(int b, int e){
   if(e!=0){
    return b*power(b,e-1);
   }
   else{
    return 1;
   }
}

int main() {
   int b,e;
   cout<<"Enter base\n";
   cin>>b;
   cout<<"Enter exponent\n";
   cin>>e;
    int ans= power(b,e);
    cout<<ans;
    return 0;
}