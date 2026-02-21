#include<iostream>
#include<string>
using namespace std;

class TrieNode{
    public:
 
    TrieNode* children[26];
    bool isTerminal;

    TrieNode(){
       
        for(int i=0;i<26;i++){
            children[i] = NULL;
        }
        isTerminal = false;
    }
};

class Trie{
    
    TrieNode* root;
    public:
        Trie(){
             root = new TrieNode();
        }

        void insertWord(string word){
            TrieNode* node = root;
            for(char c: word){
                int index = c - 'a'; // for lowercase characters
                if(!node->children[index]){ // node->children[index]==NULL  (means if child node does not exists, create it)
                    node->children[index] = new TrieNode();
                }
                node = node->children[index];
            }
            node->isTerminal = true;
        }

        bool searchWord(string word){
            TrieNode* node = root;
            for(char c : word){
                int index = c-'a';
                if(!node->children[index]){
                    // If the child node doesn't exist, the word is not in the Trie
                    return false;
                }
                node = node->children[index];
            }
            return node->isTerminal;
        }
};

int main(){
    Trie trie;
    trie.insertWord("ankit");
    trie.insertWord("tomar");
    trie.insertWord("avengers");
    trie.insertWord("captain");

    cout<<(trie.searchWord("tomar")?"True":"False")<<endl;

    return 0;
}