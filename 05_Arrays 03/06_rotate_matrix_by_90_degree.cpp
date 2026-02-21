#include<iostream>
#include<vector>
using namespace std;
int main()
{
  
   vector<vector<int> >arr(3,vector<int>(3));
    
    cout<<"Enter elements of array of 4x4\n";
    for(int i=0;i<arr.size();i++){
        for(int j=0;j<arr[i].size();j++){
            cin>>arr[i][j];
        }
    }
    for(int i=0;i<arr.size();i++){
        for(int j=arr[i].size() -1;j>=0;j--){
            cout<<arr[j][i]<<" ";
        }
        cout<<endl;
    }


    return 0;
}