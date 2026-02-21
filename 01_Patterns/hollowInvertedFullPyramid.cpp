#include<iostream>
using namespace std;
int main (){
    int n;
    cout<<"Enter Rows\n";
    cin>>n;
    for(int i=0 ; i<n;i++){
        for(int j=0;j<i;j++){
            cout<<" ";
        }
        for(int k=0;k<((2*n)-(2*i)-1);k++){
          if(k==0|| k==((2*n)-(2*i)-2) || i==0){
            cout<<"*";
          }
          else{
            cout<<" ";
          }
        }
        cout<<endl;
    }
}