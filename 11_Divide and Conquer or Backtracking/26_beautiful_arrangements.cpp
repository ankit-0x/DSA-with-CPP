#include<iostream>
#include<vector>
using namespace std;

void countArrangement(vector<int>& perm, int& ans, int n, int currnum){
    if(currnum==n+1){
        for(int i=1;i<=n;i++){
            cout<<perm[i]<<" ";
        }
        cout<<endl;
        ans++;
        return;
    }

    for(int i=1;i<=n;i++){
        if(perm[i] == 0 && (currnum % i == 0 || i % currnum == 0)){
            perm[i]=currnum;
            countArrangement(perm,ans,n,currnum+1);
            perm[i]=0;
        }
    }
}

int main(){
    int n;
    cout<<"Enter the number: ";
    cin>>n;

    vector<int>perm(n+1);
    int ans=0;

    countArrangement(perm,ans,n,1);

    cout<<"Total Beautiful Arrangements : "<< ans<<endl;

    return 0;
}