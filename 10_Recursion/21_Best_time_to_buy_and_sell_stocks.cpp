#include<iostream>
#include<vector>
using namespace std;

void maxProfitFinder(vector<int>&prices,int i, int& minprice,int& maxprofit){
    if(i==prices.size())return;
    if(minprice>prices[i]){
        minprice=prices[i];
    }
    int todayProfit= prices[i]-minprice;
    if(todayProfit>maxprofit){
        maxprofit=todayProfit;
    }
    maxProfitFinder(prices,i+1,minprice,maxprofit);
}

int main() {
     int n;
    cout<<"Enter Number of days : ";
    cin>>n;

    vector<int>prices(n);
    cout<<"Enter prices on ith day\n";
    for(int i=0;i<n;i++){
        cin>>prices[i];
    }

    int minprice = INT_MAX;
    int maxprofit = INT_MIN;

    maxProfitFinder(prices,0,minprice,maxprofit);

    cout<<"Maximum Profit is : "<<maxprofit;
    return 0;
}