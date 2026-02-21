#include<iostream>
#include<vector>
#include<string>
using namespace std;

string commonPrefix(vector<string>str){
    string ans;

    int i=0;
    while(true){
        char curr_ch=0;
        for(auto s : str){

            if(i>=s.size()){
                curr_ch=0;
                break;
            }
            if(curr_ch==0){
                curr_ch=s[i];
            
            }
            else if(s[i]!=curr_ch){
                curr_ch=0;
                break;
            }
        }
        if(curr_ch==0){
            break;
        }
       ans.push_back(curr_ch);
       i++;
    }
    return ans;
}

int main() {
    vector<string>str={"flower","flow","flight"};
    string result= commonPrefix(str);
    cout<<result;
    
    return 0;
}