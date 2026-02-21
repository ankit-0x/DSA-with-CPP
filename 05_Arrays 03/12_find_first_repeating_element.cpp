#include<iostream>
#include<unordered_map>
using namespace std;

void ffRepeat1(int a[],int n){
    //method 1
for(int i=0;i<n;i++){
    bool isrepeated=false;
    for(int j=i+1;j<n;j++){
        if(a[i]==a[j]){
            isrepeated=true;
            cout<<i+1<<endl;
             }
         }
         if(isrepeated){
            break;
         }
    }
}

void ffRepeat2(int a[],int n){
    //method 2
unordered_map<int,int>hash;
for(int i=0;i<n;i++){
    hash[a[i]]++;
}

for(int i=0;i<n;i++){
    if(hash[a[i]]>1){
    cout<<i+1;
    break;
   }
  }
}

void ffRepeat3(int a[],int n){
    //method 3
int  count[7];
int s=7;
for(int i=1;i<=n;i++){
    count[a[i]]++;
}
for(int j=1;j<=n;j++){
    if(count[a[j]]>1){
        cout<<j+1;
        break;
    }
  }
}

int main()
{
  int a[]={1,2,5,4,3,5,6};
  int n=sizeof(a)/sizeof(a[0]);
  ffRepeat1(a,n);  
//    ffRepeat2(a,n);  
//   ffRepeat3(a,n);  
    return 0;
}