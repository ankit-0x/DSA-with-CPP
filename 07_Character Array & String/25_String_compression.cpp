#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

string stringCompression(string& str,int& index){
    int count=1;
    char prev=str[0];
    for(int i=1;i<str.size();i++){
        if(str[i]==prev){
            count++;
        }
        else{
            str[index++]=prev;
            if(count>1){
            int start=index;
                while(count){
                    str[index++]=(count%10)+'0';
                    count/=10;
                }
                reverse(str.begin()+start,str.begin()+index);
            }
            prev=str[i];
            count=1;
        }
    }
         str[index++]=prev;
            if(count>1){
            int start=index;
                while(count){
                    str[index++]=(count%10)+'0';
                    count/=10;
                }
                reverse(str.begin()+start,str.begin()+index);
            }
    return str;
}

int main() {
    string str= "aaaaaaaaaaaaabbbbbccccddeeegggffwwwww";
    int index=0;
    string ans = stringCompression(str,index);
    cout<<ans.substr(0,index)<<endl<<"Length :"<<index;
    return 0;
}