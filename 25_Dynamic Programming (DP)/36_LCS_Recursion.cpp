#include<iostream>
#include<vector>
#include<string>
using namespace std;

int longestCommonSubsequence(string s1,string s2, int n,int m){
    if(n==0 || m==0) return 0;

    if(s1[n-1]==s2[m-1]){
        return 1+longestCommonSubsequence(s1,s2,n-1,m-1);
    }
 
    return max(longestCommonSubsequence(s1,s2,n-1,m),longestCommonSubsequence(s1,s2,n,m-1));
    
}

int main() {
    string s1 = "AGGTAB";
    string s2 = "GXTXAYB";
    
    int result = longestCommonSubsequence(s1,s2,s1.length(),s2.length());
    
    cout << "Length of LCS is " << result << endl; 

    string str1 = "ABCDGH";
    string str2 = "AEDFHR";
    
    int result2 = longestCommonSubsequence(str1,str2,str1.length(),str2.length());
    
    cout << "Length of LCS is " << result2 << endl; 
    return 0;
}