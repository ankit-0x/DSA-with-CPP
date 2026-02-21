#include<iostream>
#include<queue>
#include<vector>
using namespace std;

string findOrder(int K,int N,vector<string>& dictionary){
    vector<int>adj[K];
    vector<int>inDeg(K,0);

    for(int i=0;i<N-1;i++){
        string str1 = dictionary[i];
        string str2 = dictionary[i+1];
        int j=0,k=0;

        while(j<str1.size() && k<str2.size() && str1[j]==str2[k]){
            j++;
            k++;
        }

        adj[str1[j]-'a'].push_back(str2[k]-'a');
        inDeg[str2[k]-'a']++;

    }

    queue<int>q;

    for(int i=0;i<K;i++){
        if(inDeg[i]==0){
            q.push(i);
        }
    }

    string ans ="";
    while(!q.empty()){
        int node = q.front();
        q.pop();
        char c = node+'a';
        ans+=c;

        for(int i=0;i<adj[node].size();i++){
            inDeg[adj[node][i]]--;
            if(inDeg[adj[node][i]]== 0){
                q.push(adj[node][i]);
            }
        }
    }
    return ans;
}

int main(){
    vector<string>dictionary = {"baa","abcd","abca","cab","caa"};
    int K = 4;
    int N = dictionary.size();

    string order = findOrder(K,N,dictionary);

    cout<<"Order of Alien Dictionary is : "<<order<<endl;
    return 0;
}