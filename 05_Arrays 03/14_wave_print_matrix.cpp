#include<iostream>
#include<vector>
using namespace std;

void waveprintc(vector<vector<int> >v){
    //column wise wave print
int m = v.size();
int n = v[0].size();
for(int i=0;i<n;i++){
    if((i&1)==0){
        for(int j=0;j<m;j++){
            cout<<v[j][i]<<" ";
        }
    }
    else{
        for(int j=m-1;j>=0;j--){
            cout<<v[j][i]<<" ";
        }
    }
}
cout<<endl;
}
void waveprintr(vector<vector<int> >v){
    // row wise wave print
int m = v.size();
int n = v[0].size();
for(int i=0;i<m;i++){
    if((i&1)==0){
        for(int j=0;j<n;j++){
            cout<<v[i][j]<<" ";
        }
    }
    else{
        for(int j=n-1;j>=0;j--){
            cout<<v[i][j]<<" ";
        }
    }
}
}

int main()
{
    vector<vector<int> >v{
        {1,2,3,4},
        {5,6,7,8},
        {9,10,11,12}
    };
    waveprintc(v);
    waveprintr(v);
    return 0;
}