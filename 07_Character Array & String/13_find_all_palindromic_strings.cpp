#include<iostream>
#include<string>
using namespace std;

int expand(string str, int i, int j){
    int count=0;
    while(i>=0 && j<str.length() && str[i]==str[j]){
        count++;
        i--,j++;
    }
    return count;
} 

int main() {
    string str="noon";
    int n=str.length();
    int totalCount =0;
    for(int i=0;i<n;i++){
        int oddcase = expand(str,i,i);
         totalCount += oddcase;

        int evencase = expand(str,i,i+1);
         totalCount += evencase;
    }

    cout<<totalCount;
    return 0;
}