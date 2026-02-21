#include<iostream>
#include<vector>
using namespace std;

int oddoneout(vector<int>arr){
    int s=0;
    int e=arr.size()-1;
    while(s<=e){
        int mid= s+(e-s)/2;
        if(s==e){
            return s;
        }
        if(mid%2==0){
            if(arr[mid]==arr[mid+1]){
                s=mid+2;
            }
            else{
                e=mid;
            }
        }
        else{
            if(arr[mid-1]==arr[mid]){
                s=mid+1;
            }
            else{
                e=mid-1;
            }
        }
    }
    return -1;
}

int main()
{
    vector<int>arr{1,1,2,2,3,3,4,4,5,5,3,6,6,300,300,4,4};
    int ans= oddoneout(arr);
    cout<<"index is :"<<ans<<endl;
    cout<<"value is :"<<arr[ans]<<endl;
    
    return 0;
}