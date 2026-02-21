#include<iostream>
#include<string>
#include<climits>
using namespace std;

int myAtoi(string& str){
    int num=0,i=0,sign=1;
    while(i<str.size() && str[i]==' '){
        i++;     
    }

    if(i<str.size() && (str[i]=='-' || str[i]=='+')){
        sign = (str[i]=='+') ? 1 :-1;
        i++;
    }
    
    while(i<str.size() && isdigit(str[i])){

        if(num>INT_MAX/10 || (num==INT_MAX/10 && str[i]>'7')){
            return (sign==1) ? INT_MAX : INT_MIN;
        }
        num= num*10 + (str[i]-'0');
        i++;
    }
    return num*sign;
}

int main() {
    string str= "   -123hello";
    int ans = myAtoi(str);
    cout<<ans;
    return 0;
}