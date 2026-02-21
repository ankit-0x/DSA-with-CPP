#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;

bool myComp(string a, string b){
    string t1=a+b;
    string t2=b+a;
    return t1>t2;
}

string largestNumbers(vector<int>& num){
    vector<string>snums;
    for(int i=0;i<num.size();i++){
        snums.push_back(to_string(num[i]));
    }

    sort(snums.begin(),snums.end(),myComp);
    if(snums[0]=="0"){
        return "0";
    }
    string ans="";
    for(auto n: snums){
        ans+=n;
    }
    return ans;
}

int main() {
    vector<int>num{3,30,34,5,9};
    string str= largestNumbers(num);
    cout<<str;
    return 0;
}