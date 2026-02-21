#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int solve(vector<int>& coins, int amount){

    //Method 1 Amount->0
    if(amount==0) return 0;
    if(amount<0) return INT_MAX;
    int mini=INT_MAX;
    for(int i=0;i<coins.size();i++){
        int ans=solve(coins,amount-coins[i]);
        if(ans!=INT_MAX){
            mini=min(mini,ans+1);
        }
    }
    return mini;
}
int solve1(vector<int>& coins, int amount,int output){

    //Method 2 0->Amount
    
    if(amount==output) return 0;
    if(output>amount) return INT_MAX;
    int mini=INT_MAX;
    for(int i=0;i<coins.size();i++){
        int ans=solve1(coins,amount,output+coins[i]);
        if(ans!=INT_MAX){
            mini=min(mini,ans+1);
        }
    }
    return mini;
}

int main() {
    int amount;
    cout<<"Enter Amount\n";
    cin>>amount;
    int n;
    cout<<"Enter number of coins\n";
    cin>>n;
    vector<int>coins(n);
      
    for (int i = 0; i < n; i++) {
        cout << "Enter coin of rupees: ";
        cin >> coins[i];
    }
    
    //for Method 1
    int ans = solve(coins, amount);
    if (ans == INT_MAX) {
        cout << "It is not possible to make the amount " << amount << " with the given coins.";
    } else {
        cout << "Minimum number of coins required to make amount " << amount << " is: " << ans;
    }

    //for Method 2
    int output=0;
    int result=solve1(coins,amount,output);
    if (result == INT_MAX) {
        cout << "It is not possible to make the amount " << amount << " with the given coins.";
    } else {
        cout << "Minimum number of coins required to make amount " << amount << " is: " << result;
    }
    
    return 0;
}