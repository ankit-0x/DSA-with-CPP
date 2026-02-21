#include <bits/stdc++.h>
using namespace std;


int find(int n, int k, int target)
{
    vector<int>prev(target+1,0);
    vector<int>curr(target+1,0);
    prev[0] = 1;
    for (int dice = 1; dice <= n; dice++)
    {
        for (int sum = 0; sum <= target; sum++)
        {   
            
            int ans = 0;
            for (int face = 1; face <= k; face++)
            {
                int recans = 0;
                if (sum - face >= 0)
                    recans = prev[sum-face];

                ans = ans + recans;
            }
            curr[sum] = ans;
        }
        prev = curr;
    }
    return curr[target];
}

int main()
{
    int n, k, target;
    cout << "Enter no. of dice : ";
    cin >> n;
    cout << "Enter no. of faces should each dice have: ";
    cin >> k;
    cout << "Enter target sum : ";
    cin >> target;

    int totalWays = find(n, k, target);
    cout << "Total number of ways to roll dice, to get target sum is : " << totalWays << endl;
    return 0;
}