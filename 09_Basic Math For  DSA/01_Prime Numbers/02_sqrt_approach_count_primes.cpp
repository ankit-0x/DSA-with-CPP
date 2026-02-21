#include<iostream>
#include<cmath>
using namespace std;

bool isPrime(int n){
    if(n<=1){
        return false;
    }
    for(int i=2;i<=sqrt(n);i++){
        if(n%i==0){
            return false;
        }
        
    }
    return true;
}

int countPrime(int n){
    int count=0;
    for(int i=0;i<n;i++){
    if(isPrime(i)){
        count++;
    }
    }
  return count;
}

int main() {
    int n;
    cout<<"Enter the limit \n";
    cin>>n;
    int count= countPrime(n); 
    cout<<"Prime Numbers are: "<<count;
    return 0;
}