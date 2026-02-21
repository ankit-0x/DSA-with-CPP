#include<iostream>
#include<vector>
using namespace std;

int robbery(vector<int>& nums){
    int n = nums.size();
    if(n==1) return nums[0];
    if(n==2) return max(nums[0],nums[1]);
    int curr1= max(nums[0],nums[1]);
    int prev2 = nums[0];
    int prev = max(nums[0],nums[1]);

    for(int i=2;i<n-1;i++){
        curr1= max(nums[i]+prev2,prev);
        prev2 = prev;
        prev = curr1;
    }
    int curr2= max(nums[1],nums[2]);
     prev2 = nums[1];
     prev = max(nums[1],nums[2]);

    for(int i=3;i<n;i++){
        curr2= max(nums[i]+prev2,prev);
        prev2 = prev;
        prev = curr2;
    }
    return max(curr1,curr2);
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

    int amount = robbery(nums);
    cout<<"Maximum amount can be robbed from "<<n<<" houses is : "<<amount<<endl;
    return 0;
}