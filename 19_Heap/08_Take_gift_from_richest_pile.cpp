#include<iostream>
#include <vector>
#include <queue>
#include <cmath>
using namespace std;

class Solution {
public:
    long long pickGifts(std::vector<int>& gifts, int k) {
        // Create a max-heap (priority queue) to store the gifts
        priority_queue<int> p;

        // Push all the gifts into the priority queue
        for (int gift : gifts) {
            p.push(gift);
        }

        // Perform the operation k times
        while (k--) {
            // Get the largest element from the priority queue
            int maxElement = p.top();
            p.pop();

            // Calculate the square root of the largest element
            int squareRoot = static_cast<int>(sqrt(maxElement));

            // Push the square root back into the priority queue
            p.push(squareRoot);
        }

        // Calculate the sum of the remaining gifts
        long long remainingGifts = 0;
        while (!p.empty()) {
            remainingGifts += p.top();
            p.pop();
        }

        return remainingGifts;
    }
};

int main() {
    Solution solution;
    vector<int> gifts = {25, 64, 9, 4, 100};
    int k = 4;
    long long result = solution.pickGifts(gifts, k);
    cout << "Remaining gifts: " << result << endl; // Output: 29
    return 0;
}