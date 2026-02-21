#include<iostream>
#include<string>
#include<vector>
using namespace std;

bool checkKey(string& str,int& n,int i,char& key){
    if(i>=n)return false;
    if(str[i]==key) return true;
    return checkKey(str,n,i+1,key);
}
int checkKey1(string& str,int& n,int i,char& key){
    if(i>=n)return -1;
    if(str[i]==key) return i;
    return checkKey1(str,n,i+1,key);
}
void checkKey2(string& str,int& n,int i,char& key){
    if(i>=n)return;
    if(str[i]==key) cout<<"Present at :"<<i<<endl;
    return checkKey2(str,n,i+1,key);
    
}
void checkKey3(string& str,int& n,int i,char& key,vector<int>& result){
    if(i>=n)return;
    if(str[i]==key){
         result.push_back(i);
    }
    return checkKey3(str,n,i+1,key,result);
    
}
void checkKey4(string& str,int& n,int i,char& key,int& count){
    if(i>=n)return;
    if(str[i]==key) count++;
    return checkKey4(str,n,i+1,key,count);
   
}

int main() {
    string str;
    cout<<"Enter string\n";
    getline(cin,str);
    int n= str.length();

    char key;
    cout<<"Enter Key\n";
    cin>>key;
    
    vector<int>result;

    int count=0;

    int i=0;

    int ans= checkKey(str,n,i,key);
    if(ans){
        cout<<"true"<<endl;
    }
    else{
        cout<<"false"<<endl;
    }

    int ans1= checkKey1(str,n,i,key);
    cout<<ans1<<endl;

    checkKey2(str,n,i,key);

    checkKey3(str,n,i,key,result);
    for(auto val:result){
        cout<<"Pushing at : "<<val<<endl;
    }

    checkKey4(str,n,i,key,count);
    cout<<"It occurs "<<count<<" times"<<endl;
   
    return 0;
}