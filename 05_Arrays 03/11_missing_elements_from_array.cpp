#include<iostream>
using namespace std;

int findElements(int *a,int n){
    //Method1
 for(int i=0;i<n;i++){
    int index=abs(a[i]);
    if(a[index-1]>0){
        a[index-1]*=-1;
    }
 }   
 return *a;
}

void findElements1(int *a,int n){
    //Method2 sorting and swapping method
    int i=0;
    while(i<n){
        int index=a[i]-1;
        if(a[i]!=a[index]){
            swap(a[i],a[index]);
        }
        else{
            ++i;
        }
    }
    for(int i=0;i<n;i++){
        if(a[i]!=i+1){
            cout<<i+1<<" "<<endl;
        }
    }
 

}

int main()
{
    int a[]={1,3,5,3,4};
    int n= sizeof(a)/sizeof(a[0]);
    // findElements(a,n);
    // for(int i=0;i<n;i++){
    //     if(a[i]>0){
    //         cout<<i+1<<" "<<endl;
    //     }
    // }
    findElements1(a,n);
    return 0;
}