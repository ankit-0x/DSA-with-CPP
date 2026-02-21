#include <iostream>
#include <vector>
using namespace std;

int computeLPS(string pattern) {
  vector<int>lps(pattern.size(),0);
  int prefix = 0;
  int suffix = 1;

  while(suffix<pattern.size()){
    if(pattern[prefix] == pattern[suffix]){
        lps[suffix] = prefix+1;
        prefix++;
        suffix++;
    }
    else{
        if(prefix == 0){
            lps[suffix] = 0;
            suffix++;
        }
        else{
            prefix = lps[prefix-1];
        }
    }
  }
  return lps[lps.size()-1];
}

int main() {
    string pattern = "ABCABDABCABDABDAB";
    int lps = computeLPS(pattern);
    cout<<"Longest prefix Suffix size is : "<<lps<<endl;
    return 0;
}