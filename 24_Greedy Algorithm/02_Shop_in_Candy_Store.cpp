#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

void findMinMaxCost(int N, int K, int candies[],vector<int>& ans){
    sort(candies,candies+N);
    int min_amount=0;
    int max_amount=0;
    
    int i=0,j=N-1;
    while(i<=j){
        min_amount+=candies[i];
        i++;
        j-=K;
    }

     i=N-1,j=0;
    while(j<=i){
        max_amount+=candies[i];
        j+=K;
        i--;
    }

    ans.push_back(min_amount);
    ans.push_back(max_amount);
}

int main(){
    int N;
    cout<<"Enter Number of Candies are in Shop : ";
    cin>>N;

    int K;
    cout<<"Enter Number of Candies are free on buy 1 Candy : ";
    cin>>K;

    int candies[] ={5,3,2,1,4};
    vector<int>ans;

    findMinMaxCost(N,K,candies,ans);

    cout<<"Minimum Cost to buy all candies is : "<<ans[0]<<endl;
    cout<<"Maximum Cost to buy all candies is : "<<ans[1]<<endl;
    return 0;
}