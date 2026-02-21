#include<iostream>
#include<vector>
using namespace std;
int main()
{       int arr[5]={1,2,3,4,5};
       int sizea = 5;
        int brr[5]={6,7,8,9,5};
        int sizeb=5;
        vector<int>ans;

        for(int i=0;i<sizea;i++){
        int element =arr[i];
        for(int j=0;j<sizeb;j++){
            if(element== brr[j]){
                brr[j]= INT_MIN;
            }
    
        }
    }
        for(int i=0;i<sizea;i++){
            ans.push_back(arr[i]);
        }
        for(int i=0;i<sizeb;i++){
            if(brr[i]!=INT_MIN){

            ans.push_back(brr[i]);
            }
        }
        for(int i=0;i<ans.size();i++){
            cout<<ans[i];
        }

    
    return 0;
}