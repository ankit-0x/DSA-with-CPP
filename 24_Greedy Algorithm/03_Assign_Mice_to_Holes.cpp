#include <iostream>
#include <algorithm>
using namespace std;

int assignMiceToHoles(int M[], int m, int H[], int h)
{
  sort(M, M + m);
  sort(H, H + h);
  int ans = INT_MIN;
  for (int i = 0; i < m; i++)
  {
    ans = max(ans, abs(M[i] - H[i]));
  }
  return ans;
}

int main()
{
  int M[] = {4, -4, 2};
  int m = sizeof(M) / sizeof(M[0]);

  int H[] = {4, 0, 5};
  int h = sizeof(H) / sizeof(H[0]);

  int minTime = assignMiceToHoles(M, m, H, h);
  cout << "Minimum Time to Assign each mouse to his hole is : " << minTime << endl;
  return 0;
}