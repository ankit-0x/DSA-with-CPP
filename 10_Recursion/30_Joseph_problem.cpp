#include<iostream>
using namespace std;

int winner(int n, int k){
    if(n==1){
        return 0;
    }

    return (winner(n-1,k)+k)%n;
}

int findWinner(int n,int k){
    return winner(n,k)+1;
}

int main(){
    int n,k;
    cout<<"Enter no of Persons : ";
    cin>>n;

    cout<<"Enter  k : ";
    cin>>k;

    cout<<"The winner is : "<<findWinner(n,k)<<endl;
    return 0;
}