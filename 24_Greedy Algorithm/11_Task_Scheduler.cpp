#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int leastInterval(vector<char>& tasks, int n) {
   vector<int>freq(26,0);
   int count = 0;
   for(int i=0;i<tasks.size();i++){
    freq[tasks[i]-'A']++;
    count = max(count , freq[tasks[i]-'A']);
   }

   int ans = (count-1)*(n+1);

   for(int i=0;i<tasks.size();i++){
    if(freq[i]==count){
        ans++;
    }
   }

   return ans>tasks.size()?ans:tasks.size();
}

int main() {
    // Test Case 1: Basic case with two task types
    vector<char> tasks1 = {'A', 'A', 'A', 'B', 'B', 'B'};
    int n1 = 2;
    cout << "Test Case 1:" << endl;
    cout << "Tasks: [A,A,A,B,B,B], n = " << n1 << endl;
    cout << "Minimum intervals: " << leastInterval(tasks1, n1) << endl;
    cout << "Expected: 8" << endl << endl;

    // Test Case 2: No cooldown needed
    vector<char> tasks2 = {'A', 'A', 'A', 'B', 'B', 'B'};
    int n2 = 0;
    cout << "Test Case 2:" << endl;
    cout << "Tasks: [A,A,A,B,B,B], n = " << n2 << endl;
    cout << "Minimum intervals: " << leastInterval(tasks2, n2) << endl;
    cout << "Expected: 6" << endl << endl;

    // Test Case 3: Multiple tasks with same max frequency
    vector<char> tasks3 = {'A', 'A', 'A', 'B', 'B', 'B', 'C', 'C', 'D', 'D'};
    int n3 = 2;
    cout << "Test Case 3:" << endl;
    cout << "Tasks: [A,A,A,B,B,B,C,C,D,D], n = " << n3 << endl;
    cout << "Minimum intervals: " << leastInterval(tasks3, n3) << endl;
    cout << "Expected: 10" << endl << endl;

    // Test Case 4: Single task type
    vector<char> tasks4 = {'A', 'A', 'A', 'A'};
    int n4 = 2;
    cout << "Test Case 4:" << endl;
    cout << "Tasks: [A,A,A,A], n = " << n4 << endl;
    cout << "Minimum intervals: " << leastInterval(tasks4, n4) << endl;
    cout << "Expected: 10" << endl << endl;

    // Test Case 5: Many different tasks
    vector<char> tasks5 = {'A', 'B', 'C', 'D', 'E', 'F', 'G'};
    int n5 = 2;
    cout << "Test Case 5:" << endl;
    cout << "Tasks: [A,B,C,D,E,F,G], n = " << n5 << endl;
    cout << "Minimum intervals: " << leastInterval(tasks5, n5) << endl;
    cout << "Expected: 7" << endl << endl;

    return 0;
}