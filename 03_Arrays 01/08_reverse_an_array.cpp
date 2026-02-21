#include<iostream>
#include<algorithm>
using namespace std;

void reverseArray(int arr[],int n){
int s=0;
int e=n-1;
while(s<=e){
swap(arr[s],arr[e]);
s++;
e--;
}

for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
}

}

int main()
{
    int arr[]={10,20,30,40,50,60,70,80,90,100,110,120,130,140,150};
    int n= sizeof(arr)/sizeof(arr[0]);
    reverseArray(arr,n);
    return 0;
}