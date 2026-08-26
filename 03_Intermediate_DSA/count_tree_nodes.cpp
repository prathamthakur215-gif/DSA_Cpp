/*
Problem: Count Nodes in Binary Tree

Given a binary tree, count the total number
of nodes.

Example Tree:
        1
       / \
      2   3

Output:
3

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

int countNodes(Node* root) {
    if (!root)
        return 0;

    return 1 +
           countNodes(root->left) +
           countNodes(root->right);
}

int main() {
    Node* root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(3);

    cout << countNodes(root) << endl;

    return 0;
}