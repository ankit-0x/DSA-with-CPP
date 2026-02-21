#include<iostream>
#include<stack>
#include<string>
using namespace std;

bool validParenthesis(string &s){
    stack<char>st;
    for(int i=0;i<s.length();i++){
        char ch = s[i];
        if(ch == '(' || ch == '[' || ch == '{'){
            st.push(ch);
        }
        else{
            if(!st.empty()){
                char topch = st.top();
                if(ch== ')' && topch =='('){
                    st.pop();
                }
                
                else if(ch== ']' && topch =='['){
                    st.pop();
                }

                else if(ch== '}' && topch =='{'){
                    st.pop();
                }
                else{
                    return false;
                }
            }
            else{
                return false;
            }
        }
    }
    if(st.empty()){
        return true;
    }else{
        return false;
    }
}

int main(){
    string s = "({[]}))";
    bool isValid = validParenthesis(s);
    if(isValid){
        cout<<"True"<<endl;
    }
    else{
        cout<<"False"<<endl;
    }
    return 0;
}