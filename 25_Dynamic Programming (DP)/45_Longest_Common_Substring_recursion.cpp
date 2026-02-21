#include<iostream>
#include<vector>
#include<string>
using namespace std;

int find(int n, int m, string A, string B,int& ans){
    if(n==0 || m==0) return 0;
    int len=0;
    if(A[n-1] == B[m-1]){
        len = 1+find(n-1,m-1,A,B,ans);
        ans = max(ans,len);
    }

    find(n-1,m,A,B,ans);
    find(n,m-1,A,B,ans);

    return len;
}

int longestCommonSubstring(string A, string B){
    int n = A.length();
    int m = B.length();
    int ans =0;
    find(n,m,A,B,ans);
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