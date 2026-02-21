#include <iostream>
#include <vector>
using namespace std;

// Assume `computeLPS` is already defined (as per your previous code)
void computeLPS(const string& pattern,vector<int>& lps) {
    int m = pattern.size();
    int pre = 0;
    int suf = 1;

    while(suf<m){
        if(pattern[pre]==pattern[suf]){
            lps[suf]= pre+1;
            pre++;
            suf++;
        }
        else{
            if(pre==0){
                suf++;
            }
            else{
                pre = lps[pre-1];
            }
        }
    }
}

// KMP String Matching Algorithm
int KMPSearch(const string& text, const string& pattern) {
   int n = text.size();
   int m = pattern.size();
   vector<int>lps(pattern.size(),0);
   computeLPS(pattern,lps);
    int i=0;
    int j=0;
   while(j<m && i<n){
        if(pattern[j] == text[i]){
            i++;
            j++;
        }
        else{
            if(j==0){
                i++;
            }
            else{
                j = lps[j-1];
            }
        }
   }

   if(j==m){
    return i-j;
   }
   return -1;
}

int main() {
    string text, pattern;
    cout << "Enter the text: ";
    getline(cin, text);
    cout << "Enter the pattern to search: ";
    getline(cin, pattern);

    int index = KMPSearch(text, pattern);
    if(index!=-1){
        cout<<"Pattern matched at index : "<<index<<endl;
    }
    else{
        cout<<"String not found"<<endl;
    }
    return 0;

}