#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter No. of Rows \n";
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==0 || j==0 || j==n-i-1){
                cout<<j+1;
            }
            else{
                cout<<" ";
            }
           
        }
        cout<<endl;
    }
}