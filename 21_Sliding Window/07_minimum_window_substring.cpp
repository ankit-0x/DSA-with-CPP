#include<iostream>
#include<vector>
#include<string>
#include<unordered_map>
using namespace std;

string minimumSubstring(string s,string t){
    int total=t.size(),start=0,end=0,index=-1,ans = INT_MAX;
    unordered_map<char,int>m;
    for(int i=0;i<t.size();i++){
        m[t[i]]++;
    }

    while(end<s.size()){
        m[s[end]]--;
        if(m[s[end]]>=0){
            total--;
        }

        while(!total && start<=end){
            if(ans>end-start+1){
                ans = end - start+1;
                index = start;
            }

            m[s[start]]++;
            if(m[s[start]]>0){
                total++;
            }

            start++;
        }
        end++;
    }

    if(index==-1) return "";
    string str="";
    for(int i=index; i<index+ans;i++){
        str+=s[i];
    }

    return str;
}

int main(){
    string s="";
    cout<<"Enter string : ";
    getline(cin,s);

    string t = "";
    cout<<"Enter target string : ";
    getline(cin,t);

    string ans = minimumSubstring(s,t);
    cout<<"Minimum window substring : "<<ans<<endl;
    return 0;
}