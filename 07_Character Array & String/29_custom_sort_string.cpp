#include<iostream>
#include<algorithm>
#include<string>
#include<vector>
#include<climits>
#include<map>
using namespace std;

string customSortString(string& order, string& s){
    map<int,int>hash; // int count[26]={0};
    for(int i=0;i<s.size();i++){
        hash[s[i]]++; // count[s[i]-'a']++;
    }
    string ans="";
    for(int i=0;i<order.size();i++){
        char str= order[i];
        while(hash[str]--){ //while(count[str-'a']--)
            ans+=str;
        }
    }
  for(int i=0;i<s.size();i++){
    if(hash[s[i]]>0){ // if(count[s[i]-'a']>0)
        ans+=s[i];
        hash[s[i]]--;//count[s[i]-'a'];
    }
  }
  return ans;
}

string customSortString1(string& order, string& s){
        vector<int> hash(26,INT_MAX);
        for(int i=0;i<order.size();i++){
        hash[order[i]-'a']=i;
      }

     auto myComp= [hash](char& ch1, char& ch2){
        return hash[ch1-'a'] < hash[ch2 -'a'];
      };

        sort(s.begin(),s.end(),myComp);
        return s; 

}

int main() {
    string order="bcaefg";
    string s= "abcd";
    //  string ans= customSortString(order,s);
    //  cout<<ans;
    string result= customSortString1(order,s);
    cout<<result;
    return 0;
}

