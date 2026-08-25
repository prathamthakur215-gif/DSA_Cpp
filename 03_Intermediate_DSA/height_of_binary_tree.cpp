/*
Problem: Height of Binary Tree

Find the maximum depth of a binary tree.

Example Tree:
        1
       / \
      2   3
     /
    4

Output:
3

Time Complexity: O(N)
Space Complexity: O(H)
*/

#include <iostream>
#include <algorithm>
using namespace std;

struct Node {
    int data;
    Node *left, *right;

    Node(int value) : data(value), left(nullptr), right(nullptr) {}
};

int height(Node* root) {
    if (!root)
        return 0;

    return 1 + max(height(root->left),
                   height(root->right));
}

int main() {
    Node* root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);

    cout << height(root) << endl;

    return 0;
}