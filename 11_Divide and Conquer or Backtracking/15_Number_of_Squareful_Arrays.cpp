#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
using namespace std;

bool isPerfectSquare(int num)
{
    int root = sqrt(num);
    return root * root == num;
}

void findSquarefulArrays(vector<int> &nums, vector<bool> &used, vector<int> &current, int &count)
{
    if (current.size() == nums.size())
    {
        count++;
        return;
    }

    for (int i = 0; i < nums.size(); i++)
    {
        if (used[i])
            continue;
        if (i > 0 && nums[i] == nums[i - 1] && !used[i - 1])
            continue;
        if (!current.empty() && !isPerfectSquare(current.back() + nums[i]))
            continue;

        used[i] = true;
        current.push_back(nums[i]);
        findSquarefulArrays(nums, used, current, count);
        used[i] = false;
        current.pop_back();
    }
}
int main()
{
    int n;
    cout << "Enter size of array : ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter the elements of array : ";
    for (int i = 0; i < n; i++)
    {
        cin >> nums[i];
    }

    sort(nums.begin(), nums.end());

    vector<bool> used(n, false);
    vector<int> current;
    int count = 0;

    findSquarefulArrays(nums, used, current, count);

    cout << "Square Arrays : " << count;

    return 0;
}