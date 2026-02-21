#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main()
{
    vector<int>vec{4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80};
    int arr[]={10,15,20,25,30,35,40,45,50,55,60,65,70,75,80,85,90,95,100};
    int size = sizeof(arr)/sizeof(arr[0]);
    int target;
    cout<<"Enter target\n";
    cin>>target;
    if(binary_search(arr,arr+size,target)){
        cout<<"Element Found!\n";
    }else{
        cout<<"Element not Found!\n";
    }
    if(binary_search(vec.begin(),vec.end(),target)){
        cout<<"Element Found!\n";
    }else{
        cout<<"Element not Found!\n";
    }
    
    return 0;
}