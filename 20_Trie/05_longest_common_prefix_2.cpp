#include <iostream>
#include <vector>
#include <string>
using namespace std;

class TrieNode {
public:
    
    TrieNode* children[26];
    bool isTerminal;
    int childCount;

    TrieNode() {
    
        isTerminal = false;
        childCount =0;
        for (int i = 0; i < 26; i++) {
            children[i] = nullptr;
        }
    }
};

class Trie {
private:
    TrieNode* root;

public:
    Trie() {
        root = new TrieNode(); // Root node has an empty character
    }

    // Insert a word into the Trie
    void insert(string word) {
        TrieNode* node = root;
        for (char c : word) {
            int index = c - 'a';
            if (!node->children[index]) {
                node->childCount++;
                node->children[index] = new TrieNode();
            }
            node = node->children[index];
        }
        node->isTerminal = true; // Mark the end of the word
    }

    // Find the longest common prefix
    void lcp(string str, string &ans) {
       for(int i=0;i<str.length();i++){
            char ch = str[i];

            if(root->childCount ==1){
                ans.push_back(ch);
                int index = ch-'a';
                root = root->children[index];
            }
            else if(root->isTerminal){
                break;
            }
            else{
                break;
            }

       }
    }
};

string longestCommonPrefix(vector<string>& strs) {
   Trie trie;
   for(int i =0;i<strs.size();i++){
    trie.insert(strs[i]);
   }

   string first = strs[0];
   string ans = "";

   trie.lcp(first,ans);
   return ans;
}

int main() {
    vector<string> words = {"flower", "flow", "flight"};

    string lcp = longestCommonPrefix(words);
    cout << "Longest Common Prefix: " << lcp << endl; // Output: "fl"

    return 0;
}