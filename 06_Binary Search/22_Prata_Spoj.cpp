#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool isPossible(vector<int>& cooksranks,int np, int mid){
    int currentPrata=0;
    for(int i=0;i<cooksranks.size();i++){
        int R= cooksranks[i],j=1;
        int totaltimetaken=0;
        while(true){
            if(totaltimetaken+R*j<=mid){
                currentPrata++;
                totaltimetaken+=j*R;
                j++;

            }
        else{
            break;
        }
        }
        if(currentPrata>=np){
            return true;
        }
    }
    return false;
}

int timeTakenToCookPrata(vector<int>& cooksranks,int np){
    int start=0;
    int ans =-1;
    int highrank= *max_element(cooksranks.begin(),cooksranks.end());
    int end= highrank*(np*(np+1)/2);
   while(start<=end){
    int mid = start+(end-start)/2;
    if(isPossible(cooksranks,np,mid)){
        ans=mid;
        end=mid-1;
    }
    else{
        start=mid+1;
    }
   }
   return ans;
}

int main()
{
    int np;
    cout<<"Enter number of Prata\n";
    cin>>np;
    int nc;
    cout<<"Enter number of cooks\n";
    cin>>nc;

    vector<int>cooksranks;
    cout<<" Enter cooks Ranks \n";
    while(nc--){
        int rank;
        cin>>rank;
        cooksranks.push_back(rank);
    }

    cout<<timeTakenToCookPrata( cooksranks,np);

    
    return 0;
}