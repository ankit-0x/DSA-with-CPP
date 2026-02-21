#include<iostream>
#include<algorithm>
#include<cctype>
#include<string>
#include<stack>
using namespace std;

string decode(string s){
    stack<string>st;

    for(auto ch:s){
        if(ch==']'){
            string stringToRepeat;
            while(!st.empty() && st.top()!="["){
                string top = st.top();
                stringToRepeat+=top;
                st.pop();
            }
            st.pop();
            string numericString ="";
            while(!st.empty() && isdigit(st.top()[0])){
                numericString+=st.top();
                st.pop();
            }
            reverse(numericString.begin(),numericString.end());
            int n = stoi(numericString);
            string ans;
            while(n--){
                ans+=stringToRepeat;
            }
            st.push(ans);
        }
        else{
            string temp(1,ch);
            st.push(temp);
        }
    }
    string result;
    while(!st.empty()){
        result+=st.top();
        st.pop();
    }
    reverse(result.begin(),result.end());
    return result;
}

int main(){
    string s;
    cout<<"Enter the expression : ";
    getline(cin,s);

    string ans = decode(s);
    cout<<"Decoded String is : "<<ans<<endl;
    return 0;
}