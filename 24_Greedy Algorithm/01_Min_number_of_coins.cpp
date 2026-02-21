#include<iostream>
#include<vector>
using namespace std;

vector<int> findMinCoins(int N){
    vector<int>ans;
    int currency[] = {2000,500,200,100,50,20,10,5,2,1};
    int notes = 0;
    int i=0;
    while(N){
        notes = N/currency[i];
        while(notes--){
            ans.push_back(currency[i]);
        }

        N = N%currency[i];
        i++;
    }
    return ans;
}

int main(){
    int N;
    cout<<"Enter the amount : ";
    cin>>N;
    vector<int>result = findMinCoins(N);
    cout<<"Minimum Coins Required for Amount "<<N<<" is : ";
    for(auto i:result){
        cout<<"$"<<i<<" ";
    }
    return 0;
}