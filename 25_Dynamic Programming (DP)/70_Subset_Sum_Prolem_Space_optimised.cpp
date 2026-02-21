#include<iostream>
#include<vector>
using namespace std;
//2 rows
// bool isFoundSubsetSum(int set[], int n, int sum){
//     vector<int>prev(sum+1,0);
//     vector<int>curr(sum+1);
//     prev[0]=1;

//     for(int i=1;i<=n;i++){
//         for(int j=1;j<=sum;j++){
//             if(j<set[i-1]){
//                 curr[j] = prev[j];
//             }
//             else{
//                 curr[j]= prev[j-set[i-1]] || prev[j];
//             }
//         }
//         prev = curr;
//     }
//     return prev[sum];
// }


//1 row
bool isFoundSubsetSum(int set[], int n, int sum){

    vector<int>dp(sum+1,0);
    dp[0]=1;

    for(int i=1;i<=n;i++){
        for(int j=sum;j>0;j--){
            if(j<set[i-1]){
                dp[j] = dp[j];
            }
            else{
                dp[j]= dp[j-set[i-1]] || dp[j];
            }
        }
     
    }
    return dp[sum];
}

int main() {
    int set[] = {3, 34, 4, 12, 5, 2};
    int sum = 10;
    int n = sizeof(set) / sizeof(set[0]);

    if (isFoundSubsetSum(set, n, sum))
        cout << "Found a subset with the given sum.";
    else
        cout << "No subset with the given sum.";
    return 0;
}