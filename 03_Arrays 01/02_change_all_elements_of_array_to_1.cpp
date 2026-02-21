#include<iostream>
using namespace std;
int main()
{
    int arr[5];
        cout<<"Enter the elements of array\n";
    for(int i=0;i<5;i++){
        cin>>arr[i];
    }
    
    for(int i=0;i<5;i++){
        arr[i]=1;
        cout<<arr[i]<<" ";
    }
    return 0;
}