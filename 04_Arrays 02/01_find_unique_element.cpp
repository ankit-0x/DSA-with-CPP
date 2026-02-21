#include<iostream>
#include<vector>
using namespace std;

int unique(vector<int>arr){
    int ans =0;
    for(int i=0;i<arr.size();i++){
        ans = ans^arr[i];
    }
    return ans;
}
int main()
{
    int n;
    cout<<"Enter size of Array\n";
    cin>>n;
    vector<int>arr(n);
    cout<<"Enter elements of an array\n";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"Unique element is :"<<unique(arr);  
    return 0;
}