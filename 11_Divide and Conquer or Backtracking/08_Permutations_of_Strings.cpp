#include<iostream>
#include<string>
using namespace std;

void printPermutations(string& str, int i){
    if(i>=str.length()){
        cout<<str<<" ";
        return;
    }

    for(int j=i;j<str.length();j++){
        swap(str[i],str[j]);
        printPermutations(str,i+1);
        //Backtracking to recreate original string
        swap(str[i],str[j]);
    }
}

int main (){
    string str;
    cout<<"Enter String : ";
    getline(cin,str);

    int i=0;
    printPermutations(str,i);
    return 0;

}