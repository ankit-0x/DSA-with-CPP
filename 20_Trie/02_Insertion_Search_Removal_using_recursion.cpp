#include<iostream>
#include<string>
using namespace std;

class TrieNode{
    public:
        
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
    
        void insertWord(TrieNode* node,string word,int index){
            if(word.length()==index){
                node->isTerminal = true;
                return;
            }
            char ch = word[index];
            int childIndex = ch-'a';
    
            if(!node->children[childIndex]){
                node->children[childIndex] = new TrieNode();
            }
    
            node = node->children[childIndex];
    
            insertWord(node,word,index+1);
        }

        bool searchWord(TrieNode* node,string word,int index){
            if(word.length()==index){
                    return node->isTerminal;
            }
            char ch = word[index];
            int childIndex = ch-'a';
            if(!node->children[childIndex]){
                    return false;
            }
            node = node->children[childIndex];
            return searchWord(node,word,index+1);
        }

        bool isEmpty(TrieNode* node){
            for(int i=0;i<26;i++){
                if(node->children[i]){
                    return false;
                }
            }
            return true;
        }

        bool deleteWord(TrieNode* node,string word,int index){
            if(index==word.length()){
                if(node->isTerminal){
                    node->isTerminal = false;
                    return isEmpty(node);
                }
                return false;
            }
            char ch = word[index];
            int childIndex = ch-'a';
            if(!node->children[childIndex]){
                 // If the character doesn't exist, the word is not in the Trie
                return false;
            }
            //Recursively delete the next character
            bool shouldBeDeleted = deleteWord(node->children[childIndex],word,index+1);
            //delete the child node
            if(shouldBeDeleted){
                delete node->children[childIndex];
                node->children[childIndex] = NULL;
                // If the current node has no other children and is not a terminal node, it can be deleted
                return !node->isTerminal  && isEmpty(node);
            }
            return false;
        }

    public:
    Trie(){
        root = new TrieNode();
    }

    void insert(string word){
        insertWord(root,word,0);
    }

    bool search(string word){
       return searchWord(root,word,0);
    }

    void remove(string word){
        deleteWord(root,word,0);
    }
};

int main(){
    Trie trie;
    trie.insert("cat");
    trie.insert("car");
    trie.insert("bat");

    // Search for words before deletion
    cout << "Search 'cat' before deletion: " << trie.search("cat") << endl; // 1 (true)
    cout << "Search 'car' before deletion: " << trie.search("car") << endl; // 1 (true)
    cout << "Search 'bat' before deletion: " << trie.search("bat") << endl; // 1 (true)

    // Delete the word "cat"
    trie.remove("cat");

    // Search for words after deletion
    cout << "Search 'cat' after deletion: " << trie.search("cat") << endl; // 0 (false)
    cout << "Search 'car' after deletion: " << trie.search("car") << endl; // 1 (true)
    cout << "Search 'bat' after deletion: " << trie.search("bat") << endl; // 1 (true)
    return 0;
}