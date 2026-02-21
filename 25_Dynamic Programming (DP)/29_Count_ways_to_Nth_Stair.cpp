#include<iostream>
using namespace std;

int nthStair(int n){
    return 1+n/2;
}

int main(){
    int n;
    cout<<"Enter the Nth Stair: ";
    cin>>n;

    int ways = nthStair(n);
    cout<<"Total Ways to reach Nth stair : "<<ways<<endl;
    return 0;
}