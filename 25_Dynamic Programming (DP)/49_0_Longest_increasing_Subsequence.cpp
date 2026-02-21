#include <iostream>
#include <vector>
using namespace std;

int lis(vector<int>& nums)
{
    int n = nums.size();
    int size = 0, start, mid, end, index;
    vector<int> LIS(n);
    LIS[0] = nums[0];
    for (int i = 1; i < n; i++)
    {
        start = 0;
        end = size;
        index = size + 1;

        while (start <= end)
        {
            mid = start + (end - start) / 2;

            if (LIS[mid] < nums[i])
            {
                start = mid + 1;
            }
            else if (LIS[mid] == nums[i])
            {
                index = mid;
                break;
            }
            else
            {
                index = mid;
                end = mid - 1;
            }
        }
        LIS[index] = nums[i];
        size = max(size, index);
    }

    return size + 1;
}

int main()
{
    vector<int> nums = {10, 9, 2, 5, 3, 7, 101, 18};
    cout << "Length of LIS is: " << lis(nums) << endl;
    return 0;
}