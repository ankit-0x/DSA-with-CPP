#include<iostream>
#include<string>
#include<vector>
using namespace std;

string zigZagConversion(string& s, int rows){
    vector<string>zigzag(rows);
    int i=0,r=0;
    bool direction = true;
    if(rows==1){
        return s;
    }
    while(true){
        if(direction){
        while(r<rows && i<s.size()){
            zigzag[r++].push_back(s[i++]);
        }
        r=rows-2;
        }
        else{
        while(r>=0 && i<s.size()){
            zigzag[r--].push_back(s[i++]);
        }
            r=1;
        }

        if(i>=s.size()){
            break;
        }
        direction=!direction;
    }
    string  ans="";
    for(int i=0;i<zigzag.size();i++){
        ans+=zigzag[i];

    }
    return ans;
}

int main() {
    string s = "ABCDEFGHIJK";
    int rows;
    cout<<"Enter no. of rows"<<endl;
    cin>>rows;
    string result= zigZagConversion(s,rows);
    cout<<result;
    return 0;
} 