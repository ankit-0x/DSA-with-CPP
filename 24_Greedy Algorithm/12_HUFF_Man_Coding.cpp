#include <iostream>
#include <vector>
#include <queue>
#include <string>

using namespace std;

class Node
{
public:
    char data;
    int freq;
    Node *left;
    Node *right;

    Node(int freq, char data)
    {
        this->freq = freq;
        this->data = data;
        left = right = NULL;
    }
};

class comp
{
public:
    bool operator()(Node *a, Node *b)
    {
        return a->freq > b->freq;
    }
};

void preOrder(Node *root, string &temp, vector<string> &ans)
{
    if (!root)
        return;
    if (!root->left && !root->right)
    {
        ans.push_back(temp);
        return;
    }

    temp.push_back('0');
    preOrder(root->left, temp, ans);
    temp.pop_back();
    temp.push_back('1');
    preOrder(root->right, temp, ans);
    temp.pop_back();
}

vector<string> huffmanCodes(string &S, vector<int> &f, int N)
{
    priority_queue<Node *, vector<Node *>, comp> pq;
    for (int i = 0; i < N; i++)
    {
        pq.push(new Node(f[i], S[i]));
    }

    while (pq.size() > 1)
    {
        Node *first = pq.top();
        pq.pop();
        Node *second = pq.top();
        pq.pop();

        Node *root = new Node(first->freq + second->freq, '$');
        root->left = first;
        root->right = second;

        pq.push(root);
    }

    Node *root = pq.top();
    pq.pop();

    vector<string> ans;
    string temp;
    preOrder(root, temp, ans);

    return ans;
}

int main()
{
    // Example from the problem statement
    string S = "abcdef";
    vector<int> f = {5, 9, 12, 13, 16, 45};
    int N = S.size();

    vector<string> result = huffmanCodes(S, f, N);

    // Print the Huffman codes in preorder traversal
    cout << "Huffman Codes in Preorder:\n";
    for (const string &code : result)
    {
        cout << code << " ";
    }
    cout << endl;

    return 0;
}