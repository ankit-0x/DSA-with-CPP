#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool comp(vector<int>a,vector<int>b){
    return a[1]< b[1];
}

int eraseOverlapIntervals(vector<vector<int>>& intervals) {
    sort(intervals.begin(),intervals.end(),comp);

    int endTime = INT_MIN;
    int remove = 0;
    for(int i=0;i<intervals.size();i++){
        if(endTime<= intervals[i][0]){
            endTime = intervals[i][1];
        }
        else{
            remove++;
        }
    }
    return remove;
}

int main() {
    // Test Case 1: Basic case with one overlapping interval
    vector<vector<int>> intervals1 = {{1,2}, {2,3}, {3,4}, {1,3}};
    cout << "Test Case 1: " << eraseOverlapIntervals(intervals1) << endl; // Output: 1
    
    // Test Case 2: All intervals overlap
    vector<vector<int>> intervals2 = {{1,2}, {1,2}, {1,2}};
    cout << "Test Case 2: " << eraseOverlapIntervals(intervals2) << endl; // Output: 2
    
    // Test Case 3: No overlaps
    vector<vector<int>> intervals3 = {{1,2}, {2,3}, {3,4}};
    cout << "Test Case 3: " << eraseOverlapIntervals(intervals3) << endl; // Output: 0
    
    // Test Case 4: Edge case - single interval
    vector<vector<int>> intervals4 = {{1,2}};
    cout << "Test Case 4: " << eraseOverlapIntervals(intervals4) << endl; // Output: 0
    
    // Test Case 5: Complex case with multiple overlaps
    vector<vector<int>> intervals5 = {{1,5}, {2,6}, {3,7}, {4,8}, {5,9}};
    cout << "Test Case 5: " << eraseOverlapIntervals(intervals5) << endl; // Output: 3
    
    return 0;
}