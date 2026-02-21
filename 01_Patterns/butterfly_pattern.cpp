#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the number of rows\n";
    cin>>n;
    for(int i=0;i<2*n;i++){
        int cond= i<n ? i: n+(n-i-1);
        int space_count= i<n ? 2*(n-i-1) : i-cond-1;
    for(int j=0;j<2*n;j++){
         if(j<=cond){
            cout<<"*";
         }
         else if(space_count>0){
            cout<<" ";
            space_count--;
         }
         else{
            cout<<"*";
         }
    }
    cout<<endl;
    }
   
   //Another Approach
   
   //  for(int i=0;i<2*n;i++){
   //      for(int j=0;j<2*n;j++){
   //          if(j>i && j<2*n-i-1){
   //              cout<<" ";
   //          }
   //          else if(j<i && j>2*n-i-1 ){
   //              cout<<" ";
   //          }
   //          else{
   //              cout<<"*";
   //          }
   //      }
   //      cout<<endl;
   //  }
    
    return 0;
    }