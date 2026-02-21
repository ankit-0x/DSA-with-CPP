#include<iostream>
#include<cstring>
using namespace std;
int main()
{
    char ch[100];
    cout<<"Enter string\n";
    cin.getline(ch,100);
    int length= strlen(ch);
    int i=0;
    int j=length-1;
    while(i<=j){
        swap(ch[i],ch[j]);
        i++;
        j--;
    }

    cout<<ch;
    
    return 0;
}