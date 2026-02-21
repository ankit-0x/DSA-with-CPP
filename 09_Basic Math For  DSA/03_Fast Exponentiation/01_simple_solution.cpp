#include<iostream>
using namespace std;

int simpleExponentiation(int a, int b){
    int result=1;

    for(int i=0;i<b;i++){
        result=result*a;
    }
    return result;
}

int main() {
   int a;
   cout<<"Enter the Base\n";
   cin>>a;
   int b;
   cout<<"Enter the Power\n";
   cin>>b;
   int result= simpleExponentiation(a,b);
   cout<<result; 
    return 0;
}