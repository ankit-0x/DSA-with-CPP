#include<iostream>
#include<vector>
using namespace std;

int gasStation(vector<int> &gas,vector<int> &cost){
    int deficit =0;
    int balance =0;
    int start = 0;

    for(int i=0;i<gas.size();i++){
        balance+=gas[i]-cost[i];
        if(balance<0){
            deficit+=balance;
            start = i+1;
            balance =0;
        }
    }

    if(balance+deficit >=0){
        return start;
    }
    else{
        return -1;
    }
}

int main(){
    vector<int>gas={1,2,3,4,5};
    vector<int>cost={3,4,5,1,2};

    int start = gasStation(gas,cost);
    cout<<"You have to start from "<<start+1<<"th gas station to complete circular path of gas stations"<<endl;
    return 0;
}