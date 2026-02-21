#include<iostream>
#include<vector>
using namespace std;

int robbery(int index,vector<int>& nums){
    if(index==0) return nums[0];
    if(index==1) return max(nums[0],nums[1]);

    return max(nums[index]+robbery(index-2,nums),robbery(index-1,nums));
}

int maxAmount(int n, vector<int>& nums){
    return robbery(n-1,nums);
}

int main(){
    int n;
    cout<<"Enter the number of Houses : ";
    cin>>n;

    vector<int>nums(n);
    for(int i=0;i<n;i++){
        cout<<"Enter the how much money in the house "<<i<<" : ";
        cin>>nums[i];    
    }

    int amount = maxAmount(n,nums);
    cout<<"Maximum amount can be robbed from "<<n<<" houses is : "<<amount<<endl;
    return 0;
}