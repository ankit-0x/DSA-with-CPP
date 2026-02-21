#include<iostream>
#include<string>

using namespace std;

//Method 1  Left to Right
void lastOccurrenceLTR(string& str,char ch,int i,int& ans){
    if(i>=str.size())return;
    if(str[i]==ch){
        ans=i;
    }
    lastOccurrenceLTR(str,ch,i+1,ans);
    
}
//Method 2  Right to Left
void lastOccurrenceRTL(string& str,char ch,int i,int& ans){
    if(i<0)return;
    if(str[i]==ch){
        ans=i;
        return;
    }
    lastOccurrenceRTL(str,ch,i-1,ans);
    
}


int main() {
    string str;
    cout<<"Enter string\n";
    getline(cin,str);

    char ch;
    cout<<"Enter character to find\n";
    cin>>ch;

    int i=0;
    int ans=-1;
    lastOccurrenceLTR(str,ch,i,ans);
    cout<<ans<<endl;
    int ans1=-1;
    lastOccurrenceRTL(str,ch,str.size()-1,ans1);
    cout<<ans1<<endl;

    //Method 3 STL Function
    int ans2 = str.rfind(ch);
    cout<<ans2;
    return 0;
}