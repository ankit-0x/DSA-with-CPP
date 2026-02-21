#include<iostream>
#include<string>
#include<vector>
using namespace std;

int count(int i, int j, string &word1,string &word2){
    if(i==word1.length()){
        return word2.length()-j;
    }
    if(j==word2.length()){
        return word1.length()-i;
    }

    int ans;
    if(word1[i]==word2[j]){
        ans = 0+count(i+1,j+1,word1,word2);
    }
    else{
        int replace = 1+count(i+1,j+1,word1,word2);
        int insert = 1+count(i,j+1,word1,word2);
        int remove = 1+count(i+1,j,word1,word2);
        ans = min(replace,min(insert,remove));
    }
    return ans;
}

int solve(string &word1, string& word2){
    int i=0;
    int j=0;
    return count(i,j,word1,word2);
}

int main(){
    string word1="horse";
    string word2="ros";

    int ans = solve(word1,word2);
    cout<<"Total Operations need to convert "<<word1<<" to "<<word2<<" are: "<<ans<<endl;
    return 0;
}