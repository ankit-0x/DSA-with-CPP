#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter Rows\n";
    cin>>n;
   for(int i=0;i<n;i++){
    for(int j=0;j<n-i-1;j++){
        cout<<" ";
    }
    for(int k=0;k<i+1;k++){
        cout<<i+k+1;
    }
    int start=2*i;
    for(int h=0;h<i;h++){
        cout<<start;
        start++;
    }
    cout<<endl;
   }   
}