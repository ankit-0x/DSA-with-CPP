#include<iostream>
#include<vector>
using namespace std;
int main()
{
  vector<int>arr{12,345,56,77,87,89,52,312,346,345,46};
  int max =0;
  for(int i=0;i<arr.size();i++){
    if(max<arr[i]){
        max=arr[i];
    }
  }  
  cout<<"Maximum number is :"<<max;
    return 0;
}