#include<iostream>
#include<vector>
#include<string>
using namespace std;

int longestRepeatedSubsequence(string s, int n,int m){
    if(n==0 || m==0) return 0;

    if(n==m || s[n-1]!=s[m-1]){
        return max(longestRepeatedSubsequence(s,n-1,m),longestRepeatedSubsequence(s,n,m-1));
    }

    return 1+longestRepeatedSubsequence(s,n-1,m-1);
 
    
}

int main() {
    string str = "aabcdaa";
    
    int result2 = longestRepeatedSubsequence(str,str.length(),str.length());
    
    cout << "Length of LCS is " << result2 << endl; 
    return 0;
}