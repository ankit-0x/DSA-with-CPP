#include<iostream>
#include<string>
using namespace std;

class TrieNode{
    public:

    char ch;
    TrieNode* children[26];
    bool isTerminal;

    TrieNode(){
    
        isTerminal = false;
        for(int i=0;i<26;i++){
            children[i] = NULL;
        }
    }
};

class Trie{
    TrieNode* root;

    void traverse(TrieNode* node,string prefix){
        if(node->isTerminal){
            cout<<prefix<<endl;
        }

        for(int i=0;i<26;i++){
            if(node->children[i]){
                char ch = 'a'+i;
                traverse(node->children[i],prefix+ch);
            }
        }
    }

    public:
    Trie(){
        root = new TrieNode();
    }

    void insert(string word){
        TrieNode* node = root;
        for(char ch: word){
            int index = ch-'a';

            if(!node->children[index]){
                node->children[index] = new TrieNode();
            }
            node = node->children[index];
        }
        node->isTerminal = true;
    }

    bool search(string word){
        TrieNode* node = root;
        for(char ch: word){
            int index = ch-'a';

            if(!node->children[index]){
                return false;
            }
            node = node->children[index];
        }
        return node->isTerminal;
    }

    bool startsWith(string prefix){
        TrieNode* node = root;
        for(char ch: prefix){
            int index = ch-'a';

            if(!node->children[index]){
                return false;
            }
            node = node->children[index];
        }
        return true;
    }
    void print(){
        traverse(root,"");
    }
};

int main() {
    Trie trie;

    // Insert words into the Trie
    trie.insert("cat");
    trie.insert("car");
    trie.insert("bat");

    // Check if prefixes exist in the Trie
    cout << "Starts with 'ca': " << trie.startsWith("ca") << endl; // 1 (true)
    cout << "Starts with 'ba': " << trie.startsWith("ba") << endl; // 1 (true)
    cout << "Starts with 'co': " << trie.startsWith("co") << endl; // 0 (false)

    trie.print();

    return 0;
}