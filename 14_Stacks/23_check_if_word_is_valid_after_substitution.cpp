#include<iostream>
#include<stack>
#include<string>
using namespace std;

bool isValid(string s){
    if(s[0]!='a') return false;

    stack<char>st;
    for(auto ch: s){
        if(ch=='a'){
         st.push(ch);   
        }
        else if( ch=='b'){
           if(!st.empty() && st.top()=='a'){
            st.push(ch);
           }
           else{
            return false;
           }
        }
        else{
            if(!st.empty() && st.top()=='b'){
                st.pop();
                if(!st.empty() && st.top()=='a'){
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
    return st.empty();
}

int main(){
    string s;
    cout<<"Enter the expression : ";
    getline(cin,s);

    if(isValid(s)){
        cout<<"Expression is valid\n";
    }
    else{
        cout<<"Expression is not valid\n";
    }
    return 0;
}