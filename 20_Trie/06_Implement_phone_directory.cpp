#include<iostream>
#include<vector>
#include<string>
using namespace std;

class TrieNode{
    public:
    TrieNode* child[26];
    bool isTerminal;

    TrieNode(){
        isTerminal = false;
        for(int i=0;i<26;i++){
            child[i]= NULL;
        }
    }
    
};

class Trie{
    TrieNode* root;
    public:
    Trie(){
        root = new TrieNode();
    }

    void insert(string word){
        TrieNode* node = root;
        for(char c: word){
            int index = c-'a';
            if(node->child[index]==NULL){
                node->child[index] = new TrieNode();
            }
            
                node = node->child[index];
            
        }
        node->isTerminal = true;
    }
   
    void findContact(string prefix, TrieNode* node, vector<string>& contact){
        if(node->isTerminal == true){
            contact.push_back(prefix);
        }

        for(int i=0;i<26;i++){
            char c = 'a'+i;
            if(node->child[i]){
                findContact(prefix+c,node->child[i],contact);
            }

        }
    }

    vector<string> searchContacts(string prefix){
        TrieNode* node = root;
        for(char c: prefix){
            int index = c-'a';
            if(node->child[index]==NULL) return {"0"};
            node = node->child[index];
        }
        vector<string>contact;
        findContact(prefix,node,contact);
        return contact;
    }
};


vector<vector<string>> phoneDirectory(vector<string>&contactList, string queryStr){
    Trie trie;
    for(int i=0;i<contactList.size();i++){
        trie.insert(contactList[i]);
    }

    vector<vector<string>>result;
    string prefix = "";
    
    for(int i=0;i<queryStr.length();i++){
        prefix+=queryStr[i];
        vector<string>suggestions = trie.searchContacts(prefix);
        result.push_back(suggestions);
    }
    return result;
}

int main(){
    vector<string>contactList ={"cod","coding","codding","code","coly"};
    string queryStr = "coding";

    vector<vector<string>>suggestions = phoneDirectory(contactList,queryStr);

    for(auto sug : suggestions){
        for(auto str : sug){
            cout<<str<<" ";
        }
        cout<<endl;
    }

    return 0;
}