#include<iostream>
using namespace std;
int main(){
    // for(int i=0;i<3;i++)
    // {
    //     if(i==0 || i==2){
    //         for(int j=0;j<5;j++){
    //             cout<<"*";
    //         }
    //     }
    //     else{
    //         cout<<"*";
    //         for(int k=0;k<3;k++){ 
    //             cout<<" ";
    //         }
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }
    for(int i=0;i<4;i++){
        for(int j=0;j<5;j++){
            if(i==0 || i==4-1 || j==0 || j==5-1){
                cout<<"*";
            }
            else{
                cout<<" ";
            }
        }
        cout<<endl;
        
    }
}