#include<iostream>
#include<string>
#include<stack>
using namespace std;

int longestValidParenthesis(string &str){
    stack<int>s;
    s.push(-1);
    int maxlen =0;
    for(int i=0;i<str.length();i++){
        char c = str[i];
        if(c == '('){
            s.push(i);
        }
        else{
            s.pop();
            if(s.empty()){
                s.push(i);
            }
            else{
             int len = i-s.top();
             maxlen = max(len,maxlen);  
            }
        }
    }
    return maxlen;
}

int main(){
    string str;
    cout<<"Enter expression : ";
    getline(cin,str);

    int len = longestValidParenthesis(str);
    cout<<"Length of longest valid parenthesis: "<<len<<endl;

    return 0;
}