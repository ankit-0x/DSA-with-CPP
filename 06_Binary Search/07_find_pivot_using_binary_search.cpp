#include<iostream>
using namespace std;
int main()
{
    int arr[]={9,10,2,4,6,8};
    int n= sizeof(arr)/sizeof(arr[0]);
    int s=0;
    int e=n-1;
    while(s<=e){
    int mid= s+(e-s)/2;
        if(s==e){
            cout<<s<<endl;
            break;
        }
        else if(mid+1<=e && arr[mid+1]<arr[mid])
        {
            cout<<mid<<endl;
            break;
        }
        else if(mid-1>=s && arr[mid]<arr[mid-1]){
            cout<<mid-1<<endl;
            break;
        }
        else if(arr[mid]<arr[s]){
            e=mid-1;
        }
        else{
            s=mid+1;
        }
       
        
    }
    return 0;
}