#include<iostream>
#include<vector>
#include<string>
using namespace std;

bool isSubsequence(string& s, string& str){
    int j=0;
    for(int i=0;i<s.size();i++){
        if(s[i]==str[j]){
            j++;
        }
        
    }
    return j==str.length();
}

string findLongestWord(string& s, vector<string>& dictionary){
    string ans="";
    for(auto str: dictionary){
        if(isSubsequence(s,str)){
            if(str.length()>ans.length()|| (str.length()==ans.length() && ans.compare(str)>0) ){
                ans=str;
            }
        }
    }
    return ans;
}

int main() {
    string s = "abpcplea";
    vector<string> dictionary = {"ale", "apple", "monkey", "plea"};
    
    string result = findLongestWord(s, dictionary);
    cout << result << endl;
    return 0;
}