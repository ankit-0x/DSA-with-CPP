#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter Rows\n";
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<2*n-i-2;j++){
            cout<<"*";
        }
        for(int k=0;k<i+1;k++){
            cout<<i+1;
            if(k!=i){
                cout<<"*";
            }
        }
        for(int l=0;l<2*n-i-2;l++){
            cout<<"*";
        }
        cout<<endl;
    }
}