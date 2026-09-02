/*
Problem: Lowest Common Ancestor

Given a binary tree and two values P and Q,
find their Lowest Common Ancestor.

Example:
        3
       / \
      5   1
     / \
    6   2

P = 6
Q = 2

Output:
5

Time Complexity: O(N)
Space Complexity: O(H)
*/

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *left, *right;

    Node(int value) : data(value), left(nullptr), right(nullptr) {}
};

Node* lca(Node* root, int p, int q) {
    if (!root)
        return nullptr;

    if (root->data == p || root->data == q)
        return root;

    Node* left = lca(root->left, p, q);
    Node* right = lca(root->right, p, q);

    if (left && right)
        return root;

    return left ? left : right;
}

int main() {
    Node* root = new Node(3);

    root->left = new Node(5);
    root->right = new Node(1);

    root->left->left = new Node(6);
    root->left->right = new Node(2);

    Node* answer = lca(root, 6, 2);

    if (answer)
        cout << answer->data << endl;

    return 0;
}