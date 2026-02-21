#include<iostream>
using namespace std;
int main() {
    int a;
    int b;
    cout<<"Enter a\n";
    cin>>a;
    cout<<"Enter b\n";
    cin>>b;
    if(a==0)return b;
    if(b==0)return a;
    while(a>0 && b>0){
        if(a>b){
            a=a-b;
        }
        else{
            b=b-a;
        }
    }
    int result= (a==0 )? b:a;
    cout<<result;
    
    return 0;
}