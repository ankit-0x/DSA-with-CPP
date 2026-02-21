#include<iostream>
#include<string>
using namespace std;

bool wildcardMatch(string&s,int si, string& p,int pi){
    if(si==s.size() && pi==p.size()){
        return true;
    }
    if(si==s.size() && pi<p.size()){
        while(pi<p.size()){
            if(p[pi]!='*'){
                return false;
            }
              pi++;  
        }
            return true;
    }

    if(s[si]==p[pi] || '?'==p[pi]){
        return wildcardMatch(s,si+1,p,pi+1);
    }

    if(p[pi]=='*'){
        bool case1 = wildcardMatch(s,si,p,pi+1);
        bool case2 = wildcardMatch(s,si+1,p,pi);
        return  case1 || case2;
     }
     
    return false;
}

int main(){
  string s;
  cout<<"Enter string : ";
  getline(cin,s);
  string p;
  cout<<"Enter Pattern :";
  getline(cin,p);

  int si=0;
  int pi=0;
   bool ans= wildcardMatch(s,si,p,pi);
   cout<<ans;
return 0;
}