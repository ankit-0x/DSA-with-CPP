#include<iostream>
#include<vector>
#include<queue>
using namespace std;

vector<int> smallestRange(vector<vector<int>>& nums){
    vector<pair<int,pair<int,int>>>temp;
    int minimum,maximum = INT_MIN;
    for(int i=0;i<nums.size();i++){
        temp.push_back(make_pair(nums[i][0],make_pair(i,0)));
        maximum = max(maximum,nums[i][0]);
    }
    vector<int>ans(2);
    priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>p(temp.begin(),temp.end());

    minimum = p.top().first;
    ans[0] = minimum;
    ans[1] = maximum;

    pair<int,pair<int,int>>element;
    int row,col,value;

    while(p.size()==nums.size()){
        element = p.top();
        p.pop();
        value = element.first;
        row = element.second.first;
        col =  element.second.second;

        if(col+1 < nums[row].size()){
            col++;
            p.push(make_pair(nums[row][col],make_pair(row,col)));
            maximum = max(maximum,nums[row][col]);
            minimum = p.top().first;
        }

        if(maximum - minimum < ans[1]-ans[2]){
            ans[0] = minimum;
            ans[1] = maximum; 
        }


    }
    return ans;

}

int main() {
    // Input K sorted lists
    vector<vector<int>> nums = {
        {4, 10, 15, 24, 26},
        {0, 9, 12, 20},
        {5, 18, 22, 30}
    };

    // Find the smallest range
    vector<int> result = smallestRange(nums);

    // Print the result
    cout << "Smallest Range: [" << result[0] << ", " << result[1] << "]" << endl;

    return 0;
}