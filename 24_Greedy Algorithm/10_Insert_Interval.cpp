#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
   vector<vector<int>>result;
   int n = intervals.size();
   int i=0;
   while(i<n && newInterval[0] > intervals[i][1]){
        result.push_back(intervals[i]);
        i++;
   }

   if(i==n){
    result.push_back(newInterval);
    return result;
   }

   while(i<n && newInterval[1] >= intervals[i][0]){
    newInterval[0]= min(newInterval[0],intervals[i][0]);
    newInterval[1]= max(newInterval[1],intervals[i][1]);
    i++;
   }
   
   result.push_back(newInterval);

   while(i<n){
    result.push_back(intervals[i]);
    i++;
   }

   return result;
}

void printIntervals(const vector<vector<int>>& intervals) {
    cout << "[";
    for (int i = 0; i < intervals.size(); i++) {
        cout << "[" << intervals[i][0] << "," << intervals[i][1] << "]";
        if (i != intervals.size() - 1) cout << ",";
    }
    cout << "]" << endl;
}

int main() {
    // Test Case 1: New interval merges with one existing interval
    vector<vector<int>> intervals1 = {{1,3}, {6,9}};
    vector<int> newInterval1 = {2,5};
    cout << "Test Case 1:" << endl;
    cout << "Original: ";
    printIntervals(intervals1);
    cout << "New Interval: [" << newInterval1[0] << "," << newInterval1[1] << "]" << endl;
    cout << "Result: ";
    printIntervals(insert(intervals1, newInterval1));
    cout << endl;

    // Test Case 2: New interval doesn't overlap with any existing intervals
    vector<vector<int>> intervals2 = {{1,2}, {3,5}, {6,7}, {8,10}, {12,16}};
    vector<int> newInterval2 = {4,8};
    cout << "Test Case 2:" << endl;
    cout << "Original: ";
    printIntervals(intervals2);
    cout << "New Interval: [" << newInterval2[0] << "," << newInterval2[1] << "]" << endl;
    cout << "Result: ";
    printIntervals(insert(intervals2, newInterval2));
    cout << endl;

    // Test Case 3: New interval covers multiple existing intervals
    vector<vector<int>> intervals3 = {{1,5}};
    vector<int> newInterval3 = {2,3};
    cout << "Test Case 3:" << endl;
    cout << "Original: ";
    printIntervals(intervals3);
    cout << "New Interval: [" << newInterval3[0] << "," << newInterval3[1] << "]" << endl;
    cout << "Result: ";
    printIntervals(insert(intervals3, newInterval3));
    cout << endl;

    // Test Case 4: Empty intervals list
    vector<vector<int>> intervals4 = {};
    vector<int> newInterval4 = {5,7};
    cout << "Test Case 4:" << endl;
    cout << "Original: []" << endl;
    cout << "New Interval: [" << newInterval4[0] << "," << newInterval4[1] << "]" << endl;
    cout << "Result: ";
    printIntervals(insert(intervals4, newInterval4));
    cout << endl;

    // Test Case 5: New interval at the beginning
    vector<vector<int>> intervals5 = {{3,5}, {6,9}};
    vector<int> newInterval5 = {1,2};
    cout << "Test Case 5:" << endl;
    cout << "Original: ";
    printIntervals(intervals5);
    cout << "New Interval: [" << newInterval5[0] << "," << newInterval5[1] << "]" << endl;
    cout << "Result: ";
    printIntervals(insert(intervals5, newInterval5));
    cout << endl;

    return 0;
}