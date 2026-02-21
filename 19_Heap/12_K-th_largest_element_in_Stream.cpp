#include <iostream>
#include <queue>
#include <vector>
using namespace std;

void KthLargest(int arr[], int n, int k, vector<int>& ans) {
    // Min-heap to store the k largest elements
    priority_queue<int, vector<int>, greater<int>> p;

    for (int i = 0; i < n; i++) {
        // If the heap has fewer than k elements, push the current element
        if (p.size() < k) {
            p.push(arr[i]);
        }
        // If the current element is greater than the smallest element in the heap,
        // replace the smallest element with the current element
        else if (arr[i] > p.top()) {
            p.pop();
            p.push(arr[i]);
        }

        // If the heap has at least k elements, add the kth largest to the answer
        if (p.size() >= k) {
            ans.push_back(p.top());
        } else {
            // If there are fewer than k elements, add -1 to the answer
            ans.push_back(-1);
        }
    }
}

int main() {
    int arr[] = {1, 2, 3, 4, 5, 6};
    int n = sizeof(arr) / sizeof(arr[0]);
    int k = 4;
    vector<int> ans;

    // Call the function to compute the kth largest element in the stream
    KthLargest(arr, n, k, ans);

    // Print the result
    for (auto i : ans) {
        cout << i << " ";
    }

    return 0;
}