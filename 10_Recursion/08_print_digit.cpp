#include<iostream>
using namespace std;

void printNum(int n){
if(n==0){
    return ;
}
int digit=n % 10;
 printNum(n / 10);

cout<<digit<<" ";

}

int main() {
    int n;
    cout<<"Enter the number\n";
    cin>>n;
    if(n==0){
        cout<<0<<endl;
    }
    else{
    printNum(n);
    cout<<endl;
    }
    return 0;
}