#include<iostream>
#include<stack>
#include<vector>
#include<string>
using namespace std;

bool isOperator(char c){
    return (c =='+' || c=='-' || c=='*' || c=='/');
}

bool redundant(string &str){
    stack<char>s;
    for(int i=0;i<str.length();i++){
        char c = str[i];
        if(c=='(' || isOperator(c)){
            s.push(c);
        }
        else{
            if(c==')'){
                bool isRedundant = true;

                while( !s.empty() && s.top()!='('){
                    if(isOperator(s.top())){
                        isRedundant = false;
                    }
                    s.pop();
                }

                // If we reached here, stack should not be empty (to match '(')
                if (!s.empty()) {
                     s.pop(); // Pop the '('
                }
                if(isRedundant==true){
                    return true;
                }
            }  
        }
    }
    return false;
  
}

int main(){
    string str;
    cout<<"Enter expression : ";
    getline(cin,str);

    bool result = redundant(str);

    if(result){
        cout<<"Redundant expression"<<endl;
    }
    else{
        cout<<"Not a Redundant expression"<<endl;
    }
    return 0;
}