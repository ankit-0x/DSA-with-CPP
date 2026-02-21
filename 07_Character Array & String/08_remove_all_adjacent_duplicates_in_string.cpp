#include<iostream>
#include<string>
using namespace std;
int main()
{
    string str;
    cout<<"Enter string\n";
    getline(cin,str);
    
    string ans;

    int i=0;
    while(i<str.length()){
    
        if(ans.length()>0 && ans[ans.length()-1]==str[i] ){
            ans.pop_back();
        }
        else{
            ans.push_back(str[i]);
        }
        i++;
    }

    cout<<ans;
    return 0;
}