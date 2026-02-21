#include<iostream>
#include<vector>
using namespace std;
int main()
{
  
   vector<vector<int> >arr(3,vector<int>(4));
   vector<vector<int> >trans(4,vector<int>(3));
   
    
    cout<<"Enter elements of array of 4x4\n";
    for(int i=0;i<arr.size();i++){
        for(int j=0;j<arr[i].size();j++){
            cin>>arr[i][j];
        }
    }
    for(int i=0;i<trans.size();i++){
        for(int j=0;j<trans[i].size();j++){
            trans[j][i]=arr[i][j];
        }
     
    }
    for(int i=0;i<trans.size();i++){
        for(int j=0;j<trans[i].size();j++){
          cout<<trans[i][j]<<" ";
        }
        cout<<endl;
    }
    // for(int i=0;i<arr.size();i++){
    //     for(int j=0;j<arr[i].size();j++){
    //         cout<<arr[j][i]<<" ";
    //     }
    //     cout<<endl;
    // }


    return 0;
}