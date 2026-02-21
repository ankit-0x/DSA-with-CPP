#include<iostream>
using namespace std;

int length(char str[]){
    int i=0,n=0;
    while(str[i]!='\0'){
        n++,i++;
    }
    return n;
}

void convert(char str[],int n){
    for(int i=0;i<n;i++){
        if(str[i]!=' ' && str[i]>='A' && str[i]<='Z'){
            str[i]= str[i]-'A'+'a';
        }
    }
    cout<<str;
}

int main()
{
    char str[100];
    cout<<"Enter String\n";
    cin.getline(str,100);

    int n= length(str);
    convert(str,n);
    return 0;
}