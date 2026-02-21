#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number of rows\n";
    cin>>n;
    for(int i=0;i<n;i++){
        int j;
        for(j=0;j<i+1;j++){
            int ans=j+1;
            char ch= ans+'A'-1;
            cout<<ch;
        }
        for(int k=j-1;k>=1;k--){
            int a=k;
            char che= a+'A'-1;
            cout<<che;
        }
        cout<<endl;
    }
}