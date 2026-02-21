#include<iostream>
#include<vector>
using namespace std;

vector<int> closest(vector<int>arr,int k,int x ){

    // two pointer method
    int l=0;
    int h=arr.size()-1;
    while(h-l>=k){
        if(x-arr[l]<arr[h]-x){
            h--;
        }
        else{
            l++;
        }
    }
    vector<int>ans;
    for(int i=l;i<=h;i++){
        ans.push_back(arr[i]);
    }
    return ans;
}

int lowerbound(vector<int>arr,int x){
    //lower bound or first occurrence or smallest element
    int s=0;
    int e=arr.size()-1;
    int ans=e;
    while(s<=e){
        int mid = s+(e-s)/2;
        if(arr[mid]>=x){
            ans=mid;
            e=mid-1;
        }
        else if(arr[mid]<x){
            s=mid+1;
        }
        else{
            e=mid-1;
        }
    }
    return ans;
}

vector<int>bsClosest(vector<int>arr,int k,int x){

    // binary search method
    int lb = lowerbound(arr,x);
    int h=lb;
    int l=h-1;
    while(k--){
        if(l<0){
            h++;
        }
        else if(h>=arr.size()){
            l--;
        }
        if(x-arr[l]>arr[h]-x){
            h++;
        }
        else{
            l--;
        }
    }
    return vector<int>(arr.begin()+l+1, arr.begin()+h);
}

int main()
{
    vector<int>arr{12,16,22,30,35,39,42,45,48,50,53,55,56};
   
    int k;
    cout<< "Enter the value of k\n";
    cin>>k;
    int x;
    cout<<"Enter value of x\n";
    cin>>x;
    
    // for(auto ans: closest(arr,k,x) ){
    //     cout<<ans<<" ";
    // }
    for(auto answer: bsClosest(arr,k,x) ){
        cout<<answer<<" ";
    }

    
    return 0;
}