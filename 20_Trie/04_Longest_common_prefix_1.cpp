#include<iostream>
#include<vector>
#include<string>
using namespace std;

string longestCommonPrefix(vector<string>&words){
    string ans="";
    for(int i=0;i< words[0].size();i++){
        char ch = words[0][i];
        bool match = true;

        for(int j=1;j<words.size();j++){
            if(words[j].size()<i || ch!=words[j][i] ){
                match = false;
                break;
            }
        }
        if(!match){
            break;
        }
        else{
            ans.push_back(ch);
        }
    }
    return ans;
}

int main() {
    vector<string> words = {"flower", "flow", "flight"};

    string lcp = longestCommonPrefix(words);
    cout << "Longest Common Prefix: " << lcp << endl; // Output: "fl"

    return 0;
}
