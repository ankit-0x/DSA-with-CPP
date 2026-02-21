#include <iostream>
#include <vector>
using namespace std;

int solve(vector<int> &nums, int n, int index, int XOR)
{
    if (index >= n)
    {
        return XOR;
    }

    int pick = solve(nums, n, index + 1, XOR ^ nums[index]);
    int nopick = solve(nums, n, index + 1, XOR);

    return pick + nopick;
}

int main()
{
    int n;
    cout << "Enter the size : ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter the elements : ";
    for (int i = 0; i < n; i++)
    {
        cin >> nums[i];
    }

    int index = 0;
    int XOR = 0;
    int sum = solve(nums, n, index, XOR);
    cout << "Sum of all subsets xor : " << sum;

    return 0;
}