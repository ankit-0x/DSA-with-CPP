#include<iostream>
#include<vector>
using namespace std;

vector<bool>findPrimes(int limit){
    vector<bool>prime(limit+1,true);
    
    prime[0]=prime[1]=false;
    for(int i=2;i*i<=limit;i++){
        if(prime[i]==true){
            int j=i*i;
        while(j<limit){
            prime[j]=false;
            j+=i;
        }
        }
    }
    return prime;
}

int main() {
    int limit;
    cout<<"Enter limit : ";
    cin>>limit;
    vector<bool>ans= findPrimes(limit);
    for(int i=0;i<limit;i++){
        if(ans[i]){
        cout<<i<<" ";
        }

    }
    return 0;
}