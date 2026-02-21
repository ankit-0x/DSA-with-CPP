#include <iostream>
#include <queue>
#include <vector>
#include <climits> // For INT_MAX
using namespace std;

// Node structure
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

// Function to build the binary tree
Node* binaryTree() {
    int x;
    cin >> x;

    if (x == -1) return nullptr; // -1 represents NULL
    Node* temp = new Node(x);

    cout << "Enter left child of " << x << " : ";
    temp->left = binaryTree();

    cout << "Enter right child of " << x << " : ";
    temp->right = binaryTree();

    return temp;
}

// Function to find the leftmost and rightmost horizontal distances
void find(Node* root, int pos, int& l, int& r) {
    if (!root) return;

    l = min(l, pos);
    r = max(r, pos);

    find(root->left, pos - 1, l, r);
    find(root->right, pos + 1, l, r);
}

// Bottom View using Queue (Level-order traversal)
vector<int> BottomView(Node* root) {
    int l = 0, r = 0;
    find(root, 0, l, r);

    vector<int> ans(r - l + 1); // To store the bottom view
    queue<pair<Node*, int>> q;  // Queue of (node, horizontal distance)
    q.push({root, -1 * l});     // Start with root and its horizontal distance

    while (!q.empty()) {
        Node* temp = q.front().first;
        int pos = q.front().second;
        q.pop();

        // Update the bottom view for the current horizontal distance
        ans[pos] = temp->data;

        // Push left child with updated horizontal distance
        if (temp->left) {
            q.push({temp->left, pos - 1});
        }

        // Push right child with updated horizontal distance
        if (temp->right) {
            q.push({temp->right, pos + 1});
        }
    }

    return ans;
}

// Bottom View using Recursion
void Bview(Node* root, int pos, vector<int>& ans, vector<int>& level, int currLevel) {
    if (!root) return;

    // If the current node is at a higher or equal level, update the bottom view
    if (currLevel >= level[pos]) {
        ans[pos] = root->data;
        level[pos] = currLevel;
    }

    // Traverse left and right subtrees
    Bview(root->left, pos - 1, ans, level, currLevel + 1);
    Bview(root->right, pos + 1, ans, level, currLevel + 1);
}

vector<int> BottomViewRE(Node* root) {
    int l = 0, r = 0;
    find(root, 0, l, r);

    vector<int> ans(r - l + 1);       // To store the bottom view
    vector<int> level(r - l + 1, -1); // To track the level of nodes

    Bview(root, -1 * l, ans, level, 0);

    return ans;
}

int main() {
    cout << "Enter the tree:\n";
    cout << "Enter the root node : ";
    Node* root = binaryTree();

    // Bottom View using Queue
    vector<int> ans = BottomView(root);
    cout << "Bottom View (Queue): ";
    for (auto it : ans) {
        cout << it << " ";
    }

    // Bottom View using Recursion
    vector<int> result = BottomViewRE(root);
    cout << "\nBottom View (Recursion): ";
    for (auto it : result) {
        cout << it << " ";
    }

    return 0;
}