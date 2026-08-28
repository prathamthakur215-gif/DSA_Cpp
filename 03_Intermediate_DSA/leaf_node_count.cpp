/*
Problem: Count Leaf Nodes

Count the number of leaf nodes in a binary tree.

A leaf node has no children.

Example:
        1
       / \
      2   3

Output:
2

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

int countLeaves(Node* root) {
    if (!root)
        return 0;

    if (!root->left && !root->right)
        return 1;

    return countLeaves(root->left) +
           countLeaves(root->right);
}

int main() {
    Node* root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(3);

    cout << countLeaves(root) << endl;

    return 0;
}