#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

vector<int> getOrder(vector<vector<int>> &tasks)
{
    int n = tasks.size();
    for (int i = 0; i < n; i++)
    {
        tasks[i].push_back(i);
    }

    sort(tasks.begin(), tasks.end());

    int timer = tasks[0][0];
    int i = 0;
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    vector<int> order;
    while (!pq.empty() || i < n)
    {
        while (i < n && timer >= tasks[i][0])
        {
            pq.push({tasks[i][1], tasks[i][2]});
            i++;
        }
        if (pq.empty())
        {
            timer = tasks[i][0];
        }
        else
        {
            order.push_back(pq.top().second);
            timer += pq.top().first;
            pq.pop();
        }
    }
    return order;
}

int main()
{
    // Test Case 1
    vector<vector<int>> tasks1 = {{1, 2}, {2, 4}, {3, 2}, {4, 1}};
    vector<int> result1 = getOrder(tasks1);
    cout << "Test Case 1 Order: ";
    for (int id : result1)
        cout << id << " ";
    cout << endl; // Expected: 0 2 3 1

    // Test Case 2
    vector<vector<int>> tasks2 = {{7, 10}, {7, 12}, {7, 5}, {7, 4}, {7, 2}};
    vector<int> result2 = getOrder(tasks2);
    cout << "Test Case 2 Order: ";
    for (int id : result2)
        cout << id << " ";
    cout << endl; // Expected: 4 3 2 0 1

    // Test Case 3 (Edge case - single task)
    vector<vector<int>> tasks3 = {{100, 100}};
    vector<int> result3 = getOrder(tasks3);
    cout << "Test Case 3 Order: ";
    for (int id : result3)
        cout << id << " ";
    cout << endl; // Expected: 0

    return 0;
}