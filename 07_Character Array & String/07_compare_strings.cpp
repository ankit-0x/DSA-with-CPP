#include<iostream>
#include<string>

using namespace std;
int main()
{
    string str1;
    cout<<"Enter string 1\n";
    getline(cin,str1);
    int n1 = str1.length();

    string str2;
    cout<<"Enter string 2\n";
    getline(cin,str2);
    int n2 = str2.length();

    if(n1!=n2){
        cout<<"Mismatch"<<endl;
    }
    else{
        int i=0 ;
        while(i<n1 && i<n2){
            if(str1[i]!=str2[i]){
                cout<<"Mismatch\n";
                break;
            }
            else if(i==n1-1){
                cout<<"Match\n";
                break;
            }
            else{
                i++;
            }
        }
    }
    return 0;
}