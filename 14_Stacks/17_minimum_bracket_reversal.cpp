#include<iostream>
#include<string>
#include<stack>
using namespace std;

int bracketReversal(string &str){
    if(str.size()&1) return -1;
    stack<char>st;
    int ans =0;
    for(auto ch : str){
        if(ch=='{'){
            st.push(ch);
        }
        else{
            if(!st.empty() && st.top()=='{'){
                st.pop();
            }
            else{
                st.push(ch);
            }
        }
    }

    while(!st.empty()){
        char a= st.top();
        st.pop();
        char b= st.top();
        st.pop();

        if(a==b) ans+=1;
        else{
            ans+=2;
        }
    }
    return ans;
}

int main(){
    string str;
    cout<<"Enter string : ";
    getline(cin,str);

    int ans = bracketReversal(str);
    cout<<"Minimum Bracket Reversal is : "<<ans<<endl;
    return 0;
}