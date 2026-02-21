#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<unordered_map>
using namespace std;

bool isVerify(string& order, vector<string>& word){
    unordered_map<char,int>index;
    for(int i=0;i<order.size();i++){
        index[order[i]]=i;
    }

    vector<string> copy=word;

    auto check= [&index](string& a, string& b){
        int i=0;
        int j=0;
        int n= a.size();
        int s= b.size();
        while(i<n && j<s){
            if(a[i]!=b[j]){
                return index[a[i]]<index[b[j]];
            }
                i++;
                j++;
        }
        return n<=s;
           
    };

    sort(word.begin(),word.end(),check);

    return copy==word;
}

int main() {
    string order="hlabcdefgijkmnopqrstuvwxyz";
    vector<string>word={"hello","leetcode"};
    bool result= isVerify(order,word);
    if(result){
        cout<<"True";
    }
    else{
        cout<<"False";
    }
    return 0;
}