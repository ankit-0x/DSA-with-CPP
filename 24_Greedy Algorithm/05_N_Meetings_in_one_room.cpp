#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool comp(pair<int,int>a,pair<int,int>b){
    return a.second<b.second;
}

int maxMeetings(vector<int>& start, vector<int>& end, int n) {
   vector<pair<int,int>> timer;
   for(int i=0;i<n;i++){
    timer.push_back({start[i],end[i]});
   }
   sort(timer.begin(),timer.end(),comp);

   int count =0;
   int endtime =-1;
   for(int i=0;i<n;i++){
    if(timer[i].first>endtime){
        count++;
        endtime = timer[i].second;
    }
   }
   return count;
}

int main() {
    // Example 1
    vector<int> start1 = {1, 3, 0, 5, 8, 5};
    vector<int> end1 = {2, 4, 6, 7, 9, 9};
    int n1 = start1.size();
    cout << "Example 1 Output: " << maxMeetings(start1, end1, n1) << endl;  // Output: 4
    
    // Example 2
    vector<int> start2 = {10, 12, 20};
    vector<int> end2 = {20, 25, 30};
    int n2 = start2.size();
    cout << "Example 2 Output: " << maxMeetings(start2, end2, n2) << endl;  // Output: 1
    
    // Example 3
    vector<int> start3 = {1, 2};
    vector<int> end3 = {100, 99};
    int n3 = start3.size();
    cout << "Example 3 Output: " << maxMeetings(start3, end3, n3) << endl;  // Output: 1
    
    return 0;
}