#include<iostream>
#include<string>
using namespace std;

void reOcc(string& s,string& part){
    int found= s.find(part);
    if(found!= string::npos){
        string left= s.substr(0,found);
        string right= s.substr(found+part.size(),s.size());
        s=left+right;
        reOcc(s,part);
    }
    else{
        return;
    }
}

int main() {
    string s;
    cout<<"Enter string : ";
    getline(cin,s);

    string part;
    cout<<"Enter substring : ";
    getline(cin,part);

    reOcc(s,part);
    cout<<s;
    return 0;
}