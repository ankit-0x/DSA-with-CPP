#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter Rows\n";
    cin>>n;
    for(int i=0;i<n;i++){
        int j=0;
        for(int s=0;s<n-i-1;s++){
            cout<<" ";
        }
        for(j;j<i+1;j++){
            cout<<j+1;
        }
        for(int k=j-1;k>=1;k--){
            cout<<k;
        }
        cout<<endl;
    } 
}