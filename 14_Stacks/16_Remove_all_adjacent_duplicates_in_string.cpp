#include<iostream>
#include<algorithm>
#include<string>
#include<stack>
using namespace std;

string removeAdjacentDuplicates(string &str){
    stack<char>st;
    for(auto ch: str){
        if(!st.empty() && st.top() == ch){
            st.pop();
        }
        else{
            st.push(ch);
        }
    }

    string ans;
    while(!st.empty()){
        ans+= st.top();
        st.pop();
    }
    reverse(ans.begin(),ans.end());
    return ans;
}

int main(){
    string str;
    cout<<"Enter the string : ";
    getline(cin,str);

    string ans =removeAdjacentDuplicates(str);
    cout<<"String without duplicates is : "<< ans<<endl;
    return 0;
}