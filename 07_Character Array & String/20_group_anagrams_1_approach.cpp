#include<iostream>
#include<algorithm>
#include<vector>
#include<string>
#include<map>
using namespace std;

// Method 1
vector<vector<string> >groupAnagrams(vector<string>& str){
    map<string,vector<string>>str_map;
    for(auto st:str){
        string s= st;
        sort(s.begin(),s.end());
        str_map[s].push_back(st);
    }
    vector<vector<string>>ans;
    for(auto it= str_map.begin(); it!=str_map.end();it++){
        ans.push_back(it->second);
    }
    return ans;
}

int main() {
  vector<string>str={"eat","tea","tan","ate","nat","bat"};
     vector<vector<string>>result=groupAnagrams(str);

         // Method 1 to print vector<vector<>name    
        // for(auto group:result){
        //     cout<<"[";
        //     for(auto word: group){
        //         cout<<"\""<<word<<"\""<<" ";
        //     }
        //     cout<<"]";
        // }

        
         // Method 2 to print vector<vector<>name  
         cout<<"["<<" ";
         for(int i=0;i<result.size();i++){
            cout<<"["<<" ";
            for(int j=0;j<result[i].size();j++){
                cout<<"\""<<result[i][j]<<"\""<<" ";
                if(j<result[i].size()-1){
                    cout<<",";
                }
            }
                cout<<" "<<"]";
                if(i<result.size()-1){
                    cout<<",";
                }
        } 
        cout<<" "<<"]"; 
    
    return 0;
}