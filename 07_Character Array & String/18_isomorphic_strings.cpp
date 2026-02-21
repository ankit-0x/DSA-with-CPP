#include<iostream>
#include<string>
using namespace std;

bool isomorphic(string s, string t){
    int hash[256]= {0};
    bool istcharmapped[256]={0};
    for(int i=0;i<s.size(); i++){
        if(hash[s[i]]==0 && istcharmapped[t[i]]==0){
            hash[s[i]]=t[i];
            istcharmapped[t[i]]=true;
        }
    }

    for(int i=0;i<s.size();i++){
        if(char(hash[s[i]]!=t[i])){
            return false;
        }
    }
    return true;
}

int main() {
    string s= "paper";
    string t= "title";
    bool ans= isomorphic(s,t);
    if(ans){
        cout<<"True";
    }
    else{
        cout<<"False";
    }
    return 0;
}