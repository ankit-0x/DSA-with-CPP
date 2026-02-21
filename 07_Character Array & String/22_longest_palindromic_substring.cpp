#include<iostream>
#include<string>
using namespace std;

bool ispalindrome(string&s,int start,int end){
    while(start<end){
        if(s[start]!=s[end]){
            return false;
        }
        start++,end--;
    }
    return true;
}

string palindromicSubstring(string&s){
    string ans="";
    for(int i=0;i<s.size();i++){
        for(int j=i;j<s.size();j++){
            if(ispalindrome(s,i,j)){
                string t= s.substr(i,j-i+1);
                ans= t.size()>ans.size()?t:ans;
            }
        }
    }
    return ans;
}

int main() {
    string s="cbbdbabad";
    string result= palindromicSubstring(s);
    cout<<result;
    return 0;
}
