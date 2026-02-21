#include<iostream>
#include<vector>
using namespace std;

int minimumCosts(vector<int>&days,vector<int>&costs,int i){
    if(i>=days.size()){
        return 0;
    }
    int costs1=costs[0] + minimumCosts(days,costs,i+1);
    int passEndDay =days[i]+7-1;
    int j=i;
    while(j<days.size() && days[j]<=passEndDay){
        j++;
    }
    int costs2=costs[1] + minimumCosts(days,costs,j);
     passEndDay =days[i]+30-1;
     j=i;
    while(j<days.size() && days[j]<=passEndDay){
        j++;
    }
    int costs3=costs[2] + minimumCosts(days,costs,j);

    return min(costs1,min(costs2,costs3));
}

int main(){
    int n;
    cout<<"Enter the number of days : ";
    cin>>n;
    vector<int>days(n);
    cout<<"Enter the day number from 1 to 365 : \n";
    for(int i=0;i<n;i++){
        cin>>days[i];
    }
    
    vector<int>costs(3);
    cout<<"Enter the costs according to three types passes : \n";
    for(int i=0;i<3;i++){
        cin>>costs[i];
    }

    int ans = minimumCosts(days,costs,0);
    cout<<"Minimum money : "<<ans;
}