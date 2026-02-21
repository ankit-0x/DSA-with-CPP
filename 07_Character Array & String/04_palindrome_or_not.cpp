#include<iostream>
#include<cstring>
using namespace std;
int main()
{
     char ch[100];
    cout<<"Enter string\n";
    cin.getline(ch,100);
    int n= strlen(ch);

    int i=0;
    int j=n-1;
    bool ispalindrome=true;
    while(i<=j){
        if(ch[i]!=ch[j]){
      ispalindrome=false;
      break;
        }
        else{
            i++;
            j--;
        }
    }

   if(ispalindrome){
    cout<<"Palinrome\n";
   }
   else {
    cout<<"NOt Palindrome\n";
   }

return 0;
}