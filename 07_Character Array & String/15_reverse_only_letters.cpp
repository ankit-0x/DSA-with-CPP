#include<iostream>
#include<cctype>
#include<string>
using namespace std;

string reverseLetters(string s){
    int l=0;
    int h=s.size()-1;
    while(l<h){
        if(isalpha(s[l]) && isalpha(s[h])){
            swap(s[l],s[h]);
            l++,h--;
        }
        else if(!isalpha(s[l])){
            l++;
        }
        else{
            h--;
        }
    }
    return s;
}

int main() {
    string s= "Tes1ing-leet=code-Q!";
    string t= reverseLetters(s);
    cout<<t;
    return 0;
}