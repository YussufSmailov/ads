#include <bits/stdc++.h>
using namespace std;

struct Node {
    int val;
    Node *left, *right;
    Node(int x) : val(x), left(nullptr), right(nullptr) {}
};

void insert(Node*& root, int val) {
    if (!root) { root = new Node(val); return; }
    if (val < root->val) insert(root->left, val);
    else if (val > root->val) insert(root->right, val);
}

int diameter = 0;

int depth(Node* root) {
    if (!root) return 0;
    int L = depth(root->left);
    int R = depth(root->right);
    diameter = max(diameter, L + R);
    return 1 + max(L, R);
}

int main() {
    int n; 
    cin >> n;
    Node* root = nullptr;
    for (int i = 0; i < n; ++i) {
        int x; cin >> x;
        insert(root, x);
    }
    depth(root);
    cout << diameter + 1 << '\n';
}