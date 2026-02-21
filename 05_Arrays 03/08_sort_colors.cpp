#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main()
{
    vector<int>arr{0,1,2,0,1,2,0,1,2,0,1,2,0,1,2,0,1,2,0,1,2,0,1,2};
    // sort(arr.begin(),arr.end());
    // for(auto val: arr){
    //     cout<<val;
    // }

    //Another Method

    int start=0;
    
    int end=arr.size()-1;
   
    int m=0;
    while(m<=end){
        if(arr[m]==0){
            swap(arr[start],arr[m]);
            m++;
            start++;
        }
        
        else if(arr[m]==1){
            m++;
           
        }
        else {
            swap(arr[end],arr[m]);
            end--;
        }


    }

    for(auto val: arr){
        cout<<val;
    }


// Another Method
// int zeros,ones,twos;
// zeros=ones=twos=0;
// for(int i=0;i<arr.size();i++){
//     if(arr[i]==0){
//         zeros++;
//     }
//     else if(arr[i]==1){
//         ones++;
//     }
//     else{
//         twos++;
//     }
// }

// int i=0;
// while(zeros--){
// arr[i]=0;
// i++;
// }
// while(ones--){
// arr[i]=1;
// i++;
// }
// while(twos--){
// arr[i]=2;
// i++;
// }

// for(auto val: arr){
//     cout<<val;
// }
    return 0;
}