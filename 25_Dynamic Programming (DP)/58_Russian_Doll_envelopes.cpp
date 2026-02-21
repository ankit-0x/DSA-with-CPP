#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool check(vector<int>env1 , vector<int>env2){
    if(env1[0]== env2[0]) return env1[1]>env2[1];
    else{
        return env1[0]<env2[0];
    }
}

int lengthOfLIS(vector<int>& heights){
    int n = heights.size();
    vector<int>ans;
    ans.push_back(heights[0]);

    for(int i=1;i<n;i++){
        if(heights[i]>ans.back()){
            ans.push_back(heights[i]);
        }
        else{
            int index = lower_bound(ans.begin(),ans.end(),heights[i]) - ans.begin();
            ans[index] = heights[i];
        }
    }
    return ans.size();
}

int maxEnvelopes(vector<vector<int>>& envelopes){
    int n = envelopes.size();
    sort(envelopes.begin(),envelopes.end(),check);
    vector<int>heights;

    for(auto &env: envelopes){
        heights.push_back(env[1]);
    }

    return lengthOfLIS(heights);
}

int main() {
    vector<vector<int>> envelopes1 = {{5,4},{6,4},{6,7},{2,3}};
    cout << "Maximum envelopes: " << maxEnvelopes(envelopes1) << endl; // Output: 3
    
    vector<vector<int>> envelopes2 = {{1,1},{1,1},{1,1}};
    cout << "Maximum envelopes: " << maxEnvelopes(envelopes2) << endl; // Output: 1
    
    vector<vector<int>> envelopes3 = {{4,5},{4,6},{6,7},{2,3},{1,1}};
    cout << "Maximum envelopes: " << maxEnvelopes(envelopes3) << endl; // Output: 4
    
    return 0;
}