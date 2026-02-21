#include <iostream>
#include <vector>
#include <queue>

using namespace std;
// Function to merge K sorted arrays
vector<int> mergeKArrays(vector<vector<int>>& arrays) {
    vector<pair<int,pair<int,int>>>temp;
    for(int i=0;i<arrays.size();i++){
        temp.push_back(make_pair(arrays[i][0],make_pair(i,0)));
    }
    
    priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>p(temp.begin(),temp.end());

    pair<int,pair<int,int>>element;
    vector<int>ans;
    int i,j;

    while(!p.empty()){
        element = p.top();
        p.pop();
        ans.push_back(element.first);
        i = element.second.first;
        j = element.second.second;

        if(j+1<arrays[i].size())
            p.push(make_pair(arrays[i][j+1],make_pair(i,j+1)));
    }
    return ans;
}

int main() {
    // Input K sorted arrays
    vector<vector<int>> arrays = {
        {1, 4, 5},
        {1, 3, 4},
        {2, 6}
    };

    // Print the input arrays
    cout << "Input Arrays:" << endl;
    for (const auto& arr : arrays) {
        for (int num : arr) {
            cout << num << " ";
        }
        cout << endl;
    }

    // Merge the arrays
    vector<int> mergedArray = mergeKArrays(arrays);

    // Print the merged array
    cout << "Merged Array:" << endl;
    for (int num : mergedArray) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}