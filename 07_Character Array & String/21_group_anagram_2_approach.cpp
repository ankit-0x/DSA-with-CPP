#include<iostream>
#include<string>
#include<vector>
#include<array>
#include<map>
using namespace std;

array<int,256>arr(string s){
    array<int,256>hash={0};
    for(int i=0;i<s.size();i++){
        hash[s[i]]++;
    }
    return hash;
}

vector<vector<string>>groupAnagram(vector<string>& strs){
    map<array<int,256>, vector<string> >mp;
    for(auto str: strs){
        mp[arr(str)].push_back(str);
    }

    vector<vector<string> >ans;
    for(auto it=mp.begin();it!=mp.end();it++){
        ans.push_back(it->second);
    }

    return ans;
}

int main() {
    vector<string>strs{"eat","tea","tan","ate","nat","bat"};
    vector<vector<string>>sol= groupAnagram(strs);
    
    cout<<"["<<" ";
    for(int i=0;i<sol.size();i++){
        cout<<"["<<" ";
        for(int j=0;j<sol[i].size();j++){
            cout<<"\""<<sol[i][j]<<"\"";
            if(j<sol[i].size()-1){
                cout<<",";
            }
        }
        cout<<" "<<"]";
            if(i<sol.size()-1){
                cout<<",";
            }
    }
        cout<<" "<<"]";
        
    return 0;
}