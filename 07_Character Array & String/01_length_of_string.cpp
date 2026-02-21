#include<iostream>
#include<cstring>
using namespace std;
int main()
{
   char str[100];
   cout<<"Enter string\n";
   cin.getline(str,100);
   int length=0;
   int i=0;
   while(str[i]!='\0'){
    length++;
    i++;
   } 

   cout<<length<<endl;
   cout<<strlen(str);
    return 0;
}