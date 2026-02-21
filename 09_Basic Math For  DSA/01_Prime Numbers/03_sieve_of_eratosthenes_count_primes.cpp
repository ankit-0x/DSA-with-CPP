#include<iostream>
#include<vector>
using namespace std;

int sieveOfEratosthenes(int n){
    int c=0;
    vector<bool>isPrime(n,true);
    isPrime[0]=isPrime[1]=false;
    for(int i=2;i<n;i++){
       if(isPrime[i]){
        c++;
       }
       int j=2*i;
       while(j<n){
        isPrime[j]=false;
        j+=i;
       }

    }
    return c;
    }

int main() {
    int n;
    cout<<"Enter the limit\n";
    cin>>n;
    int count=sieveOfEratosthenes(n);
    cout<<"Prime Numbers are : "<<count;
    return 0;
}