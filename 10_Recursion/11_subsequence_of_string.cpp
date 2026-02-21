#include<iostream>
#include<vector>
#include<string>
using namespace std;

void printSubsequence(string str,string output,int i,vector<string>& ans){
    if(i>=str.length()){
        ans.push_back(output);
        return;
    }

    //for exclude
    printSubsequence(str,output,i+1,ans);
    //for include
    printSubsequence(str,output+str[i],i+1,ans);
}

int main() {
string str;
cout<<"Enter string\n";
getline(cin,str);

string output="";

vector<string>ans;

int i=0;
printSubsequence(str,output,i,ans);
    cout<<"Printing all Subsequences :\n";
    for(auto v:ans){
        cout<<v<<" ";
    }
    cout<<"\nTotal no. of subsequences are: "<<ans.size();
    return 0;
}