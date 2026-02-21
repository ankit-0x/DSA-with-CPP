#include<iostream>
#include<algorithm>
#include<vector>

using namespace std;

int findCopy1(vector<int>arr){
    //Negative marking method
    for(int i=0;i<arr.size();i++){
        int index=abs(arr[i]);
        if(arr[index]<0){
            return index;
        }
        arr[index]*=-1;
    }
    return -1;
}

int findCopy2(vector<int>arr){
    //Position method
    while(arr[0]!=arr[arr[0]]){
        swap(arr[0] ,arr[arr[0]]);
    }
    return arr[0];
}

int findCopy3(vector<int>arr){
    //sorting method
    sort(arr.begin(),arr.end());
    for(int i=0; i<arr.size()-1;i++){
        if(arr[i]==arr[i+1]){
            return arr[i];
        }
    }
    return -1;
}

int main()
{
    vector<int>arr{1,3,4,2,2};
    cout<<findCopy1(arr)<<endl;
    cout<<findCopy2(arr)<<endl;
    cout<<findCopy3(arr)<<endl;
    
    return 0;
}