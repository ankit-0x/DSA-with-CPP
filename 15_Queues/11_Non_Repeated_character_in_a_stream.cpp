#include<iostream>
#include<string>
#include<queue>
using namespace std;

string findNonRepeated(string &str){
    queue<int>q;
    int freq[26]={0};
    string ans="";
    for(int i=0;i<str.length();i++){
        char ch = str[i];
        freq[ch-'a']++;
        q.push(ch);

        while(!q.empty()){
            if(freq[q.front()-'a']>1){
                q.pop();
            }
            else{
                ans.push_back(q.front());
                break;
            }
        }

        if(q.empty()){
            ans.push_back('#');
        }
    }
    return ans;
}

int main(){
    string str = "aabc";

    cout<<"Final Ans is : "<< findNonRepeated(str)<<endl;
    return 0;

}