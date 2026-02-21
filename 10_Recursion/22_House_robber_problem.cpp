#include<iostream>
#include<vector>
using namespace std;

int rob(vector<int>& money,int i){
    if(i>=money.size()) return 0;
    int robAmt1= money[i]+rob(money,i+2);
    int robAmt2= 0+rob(money,i+1);

    return max(robAmt1,robAmt2);
}

int main() {
    int n;
    cout<<"Enter Number of houses : ";
    cin>>n;

    vector<int>money(n);
    cout<<"Enter money in ith house\n";
    for(int i=0;i<n;i++){
        cin>>money[i];
    }

    int amount= rob(money,0);
    cout<<"Maximum amount to be robbed tonight is : "<<amount;
    return 0;
}