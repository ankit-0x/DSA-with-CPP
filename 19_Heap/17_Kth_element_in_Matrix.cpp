#include<iostream>
#include<vector>
#include<utility>
#include<queue>
using namespace std;

int KthSmallest(vector<vector<int>>&matrix,int k){
    int n = matrix.size();

    vector<pair<int,pair<int,int>>>temp;
    for(int i=0;i<n;i++){
        temp.push_back(make_pair(matrix[i][0],make_pair(i,0)));
    }

    priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>p(temp.begin(),temp.end());

    pair<int,pair<int,int>>element;
    int ans;
    int i,j;
    while(k--){
        element = p.top();
        p.pop();
         ans = element.first;
         i = element.second.first;
         j = element.second.second;
        if(j+1<n)
            p.push(make_pair(matrix[i][j+1],make_pair(i,j+1)));
    }
    return ans;

}

int main(){
    vector<vector<int>>matrix = {{16,28,60,64},
                                 {22,41,63,91},
                                 {27,50,87,93},
                                 {36,78,87,94}};
    int k = 6;

    int ans = KthSmallest(matrix,k);
    cout<<"The "<<k<<"-th smallest element is : "<<ans<<endl;
    return 0;
}