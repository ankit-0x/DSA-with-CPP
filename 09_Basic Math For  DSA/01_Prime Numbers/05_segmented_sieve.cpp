#include<iostream>
#include<vector>
#include<cmath>
using namespace std;

vector<bool>Sieve(int n){
    vector<bool>ans(n+1,true);
    ans[0]=ans[1]=false;
    for(int i=0;i*i<=n;i++){
        if(ans[i]){
            int j=i*i;
            while(j<n){
                ans[j]=false;
                j+=i;
            }
        }
    }
    return ans;
}


vector<bool>segmentedSieve(int L, int R){
    vector<bool>sieve=Sieve(sqrt(R));
    vector<int>basePrimes;
    for(int i=0;i<sieve.size();i++){
        if(sieve[i]){
            basePrimes.push_back(i);
        }
    }

    vector<bool>segSieve(R-L+1,true);
    if(L==0 || L==1){
        segSieve[L]=false;
    }
    for(auto prime: basePrimes){
    
            int first_mul= (L/prime)*prime;
            if(first_mul<L){
                first_mul+=prime;
            }
            int j=max(first_mul,prime*prime);
            while(j<=R){
                segSieve[j-L]=false;
                j+=prime;
            }
        
    }
    
    return segSieve;
}

int main() {
    int L,R;
    cout<<"Enter the value of  L and R\n";
    cin>>L>>R;
    vector<bool>ans= segmentedSieve(L,R);
    for(int i=0;i<ans.size();i++){
        if(ans[i]){
            cout<<i+L<<" ";
        }
    }
    return 0;
}