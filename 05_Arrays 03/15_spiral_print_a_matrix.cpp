#include<iostream>
#include<vector>
using namespace std;

void spiralprint(vector<vector<int>>v){
    int m = v.size();
    int n = v[0].size();
    int total_elements =m*n;

    int startrow=0;
    int endcol=n-1;
    int endrow=m-1;
    int startcol=0;
    int count=0;
    while(count<total_elements){
        for(int i=startcol;i<=endcol && count<total_elements;i++){
            cout<<v[startrow][i]<<" ";
            count++;
        }
        startrow++;
        for(int i=startrow;i<=endrow && count<total_elements;i++){
            cout<<v[i][endcol]<<" ";
            count++;
        }
        endcol--;
        for(int i=endcol;i>=startcol && count<total_elements;i--){
            cout<<v[endrow][i]<<" ";
            count++;
        }
        endrow--;
        for(int i=endrow;i>=startrow    && count<total_elements;i--){
            cout<<v[i][startcol]<<" ";
            count++;
        }
        startcol++;
       

    }
}

int main()
{
     vector<vector<int> >v{
        {1,2,3,4,5,6},
        {7,8,9,10,11,12},
        {13,14,15,16,17,18},
        {19,20,21,22,23,24},
        {25,26,27,28,29,30}
    };

    spiralprint(v);
    
    return 0;
}