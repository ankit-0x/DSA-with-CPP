#include<iostream>
#include<vector>
using namespace std;

int find(int index,int n,vector<int>&nums){
    if(index>=n) return 0;
    return max(nums[index]+find(index+2,n,nums),find(index+1,n,nums));
}

int rob(vector<int>&nums){
    int n=nums.size();
    return max(find(0,n-1,nums),find(1,n,nums));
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

    int amount = rob(nums);
    cout<<"Maximum amount can be robbed from "<<n<<" houses is : "<<amount<<endl;
    return 0;
}