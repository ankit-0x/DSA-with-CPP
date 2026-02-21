#include<iostream>
#include<vector>
#include<stack>
using namespace std;

void nextSmallerElement(vector<int> &v,vector<int> &ans){
    stack<int>s;
    s.push(-1);
    for(int i=v.size()-1;i>=0;i--){
        int curr = v[i];

        while(s.top()>= curr){
            s.pop();
        }
        ans[i]=s.top();
        s.push(curr);
    }
}

int main(){
    vector<int>v;
    v.push_back(2);
    v.push_back(1);
    v.push_back(4);
    v.push_back(3);

    vector<int>ans(v.size());
    nextSmallerElement(v,ans);
    cout<<"Printing\n";
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
    return 0;
}