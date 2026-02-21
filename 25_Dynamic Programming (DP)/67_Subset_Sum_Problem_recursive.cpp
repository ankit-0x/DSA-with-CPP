#include<iostream>
using namespace std;

bool isSubsetSum(int set[], int n, int sum){
    if(sum==0) return 1;
    if(n==0) return 0;

    if(sum< set[n-1]){
        return isSubsetSum(set,n-1,sum);
    }
    else{
        return isSubsetSum(set,n-1,sum-set[n-1]) || isSubsetSum(set,n-1,sum);
    }
}

int main() {
    int set[] = {3, 34, 4, 12, 5, 2};
    int sum = 9;
    int n = sizeof(set) / sizeof(set[0]);

    if (isSubsetSum(set, n, sum))
        cout << "Found a subset with the given sum.";
    else
        cout << "No subset with the given sum.";
    return 0;
}