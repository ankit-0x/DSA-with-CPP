#include<iostream>
#include<vector>
#include<string>
using namespace std;

int longestCommonSubstring(string A, string B){
    int n = A.length();
    int m = B.length();
    int ans =0;

    vector<int>dp(m+1,0);
    for(int i=1;i<=n;i++){
        int prev =0;
        for(int j=1;j<=m;j++){
            int temp = dp[j];
            if(A[i-1]==B[j-1]){
                dp[j] = 1+ prev;
                ans = max(ans,dp[j]);
            }
            else{
                dp[j]=0;
            }

            prev = temp;
        }
    }
    return ans;
}

int main(){
    string A="";
    cout<<"Enter The First String : ";
    getline(cin,A);
    string B="";
    cout<<"Enter The Second String : ";
    getline(cin,B);

    int result = longestCommonSubstring(A,B);
    cout<<"The Length of Longest Common Substring is: "<<result<<endl;
    return 0;
}