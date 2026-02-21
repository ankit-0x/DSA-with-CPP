#include<iostream>
#include<vector>
#include<string>
using namespace std;

void solve(string digits,vector<string>& ans,string output,vector<string>mapping,int index){
    if(index>=digits.length()){
        ans.push_back(output);
        return;
    }

    int digit= digits[index]-'0';
    string value = mapping[digit];

    for(int i=0;i<value.length();i++){
        output.push_back(value[i]);
        solve(digits,ans,output,mapping,index+1);
        output.pop_back();
    }

}

int main(){
    string digits="";
    cout<<"Enter Number : ";
    getline(cin,digits);

    vector<string>ans;
    int index=0;
    string output="";
    vector<string>mapping(10);
    mapping[2]="abc";
    mapping[3]="def";
    mapping[4]="ghi";
    mapping[5]="jkl";
    mapping[6]="mno";
    mapping[7]="pqrs";
    mapping[8]="tuv";
    mapping[9]="wxyz";

    solve(digits,ans,output,mapping,index);

    for(auto i: ans){
        cout<<i<<" ";
    }
    return 0;
}