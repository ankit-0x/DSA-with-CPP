#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int>arr{7,1,5,3,6,4};
    int min=0;
    int minprice=INT_MAX;
    int maxprice=INT_MIN;
    for(int i=0;i<arr.size();i++){
        if(minprice>arr[i]){
            min=i;
            minprice=arr[i];
        }
    }
  
    for(int i=min;i<arr.size();i++){
        if(maxprice<arr[i]){
            maxprice=arr[i];
        }
    }
    int profit = maxprice-minprice;
    cout<<profit;
    return 0;
}