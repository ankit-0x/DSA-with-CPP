#include<iostream>
#include<unordered_map>
#include<algorithm>
#include<vector>
using namespace std;

bool distributeItems(vector<int>& quantity,vector<int>& countarr,int ithCustomer){
    if(ithCustomer == quantity.size()){
        return true;
    }

    for(int i=0;i<countarr.size();i++){
        if(countarr[i]>=quantity[ithCustomer]){
            countarr[i]-=quantity[ithCustomer];
            if(distributeItems(quantity,countarr,ithCustomer+1)){
                return true;
            }
            countarr[i]+=quantity[ithCustomer];
        }
    }
    return false;
}

int main(){
    int n;
    cout<<"Enter the total items : ";
    cin>>n;
    
    vector<int>nums(n);
    cout<<"Enter each item : ";
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    int m;
    cout<<"Enter the number of customers : ";
    cin>>m;
    
    vector<int>quantity(m);
    cout<<"Enter the order of each customer : ";
    for(int i=0;i<m;i++){
        cin>>quantity[i];
    }

    unordered_map<int,int>counts;
    for(auto num: nums){
        counts[num]++;
    }
    vector<int>countarr;
    for(auto it: counts){
        countarr.push_back(it.second);
    }

    sort(quantity.rbegin(),quantity.rend());

    bool satisfied=distributeItems(quantity,countarr,0);

    if(satisfied){
        cout<<"True"<<endl;
    }
    else{
        cout<<"False"<<endl;
    }

    return 0;

}