#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Job
{
    int id;
    int deadline;
    int profit;
};

bool comp(Job a, Job b)
{
    return a.profit > b.profit;
}

int findSlot(int num, vector<int> &parent)
{
    if (num == parent[num])
    {
        return num;
    }
    return parent[num] = findSlot(parent[num], parent);
}

vector<int> jobSequencing(Job arr[], int n)
{
    sort(arr, arr + n, comp);
    int deadline = 0;
    for (int i = 0; i < n; i++)
    {
        deadline = max(deadline, arr[i].deadline);
    }
    vector<int> parent(deadline + 1);
    for (int i = 0; i < deadline + 1; i++)
    {
        parent[i] = i;
    }
    vector<int> ans(2, 0);
    for (int i = 0; i < n; i++)
    {
        int slot = findSlot(arr[i].deadline, parent);
        if (slot > 0)
        {
            ans[0]++;
            ans[1] += arr[i].profit;
            parent[slot] = slot - 1;
        }
    }
    return ans;
}

int main()
{
    Job arr[] = {
        {1, 4, 20},
        {2, 1, 10},
        {3, 1, 40},
        {4, 1, 30}};
    int n = sizeof(arr) / sizeof(arr[0]);

    vector<int> ans = jobSequencing(arr, n);

    cout << "Maximum number of jobs: " << ans[0] << endl;
    cout << "Maximum profit: " << ans[1] << endl;

    return 0;
}