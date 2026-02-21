#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number of rows\n";
    cin>>n;
    for(int i=0;i<n;i++){
         for(int j=0;j<i+1;j++){
            cout<<i+1;
        if(j!=i){
            cout<<"*";
        }
        }
        cout<<endl;
    }
    for(int i=0;i<n;i++){
         for(int j=0;j<n-i;j++){
            cout<<n-i;
        if(j!=n-i-1){
            cout<<"*";
        }
        }
        cout<<endl;
    }

    /*
    for(int i=0;i<n;i++){
         for(int j=0;j<(2*i)+1;j++){
          if(j%2==0){
            cout<<i+1;
          }
          else{
            cout<<"*";
          }
      
        }
        cout<<endl;
        }
        for(int i=0;i<n;i++){
         for(int j=0;j<((2*n)-(2*i)-1);j++){
           if(j%2==0){
            cout<<n-i;
          }
          else{
            cout<<"*";
          }
        
         
        }
        cout<<endl;
    }
    
 */

}