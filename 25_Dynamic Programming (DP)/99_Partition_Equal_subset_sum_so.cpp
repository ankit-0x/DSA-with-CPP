#include <bits/stdc++.h>
using namespace std;

bool equalSubsetSum(vector<int> &arr)
{
    int n = arr.size();
    int index = 0;
    int totalSum = 0;

    for (int i = 0; i < n; i++)
    {
        totalSum += arr[i];
    }

    if (totalSum & 1)
    {
        return false;
    }

    int target = totalSum / 2;
    int currSum = 0;
    vector<bool>curr(target+1,0);
    vector<bool>next(target+1,0);
    
    curr[target]=1;
    next[target]=1;

    for (int index = n - 1; index >= 0; index--)
    {
        for (int sum = target; sum >= 0; sum--)
        {
            bool include = 0;
            if (sum + arr[index] <= target)
                include = next[sum + arr[index]];

            bool exclude = next[sum];
            curr[sum] = (include || exclude);
        }
        next = curr;
    }
    return curr[0];
}

int main()
{
     //vector<int>arr = {1,5,11,5};
    vector<int> arr = {1, 2, 3, 4, 5};
    if (equalSubsetSum(arr))
    {
        cout << "True" << endl;
    }
    else
    {
        cout << "False" << endl;
    }
    return 0;
}