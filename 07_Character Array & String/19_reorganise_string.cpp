#include<iostream>
#include<string>
using namespace std;

string reorganise(string s){
    int hash[26]={0};
    // counting the characters repeatitions
    for(int i=0;i<s.size();i++){
        hash[s[i]-'a']++;
    }

    //find maximum frequency and most occurrent character
    char max_freq_char;
    int max_freq=INT_MIN;
    for(int i=0; i<26;i++){
        if(hash[i]>max_freq){
            max_freq=hash[i];
            max_freq_char=i+'a';
        }
    }


    //PLACING most occurring character at alternative places 
    int index=0;
    while(max_freq>0 && index<s.size()){
    s[index]=max_freq_char;
    max_freq--;
    index+=2;
   }

   if(max_freq!=0){
    return "";
   }

   //placing the rest characters
   hash[max_freq_char-'a']=0;
   for(int i=0;i<26;i++){
    while(hash[i]>0){
        index= index>=s.size()?1:index;
        s[index]= i+'a';
        hash[i]--;
        index+=2;
    }
   }

   return s; 
}

int main() {
    string s="aaaabbefgg";
    string ans= reorganise(s);
    cout<<ans;
    return 0;
}