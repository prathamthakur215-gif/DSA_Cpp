/*
Problem: Sum of Binary Tree Nodes

Find the sum of all node values in a binary tree.

Example Tree:
        10
       /  \
      20   30

Output:
60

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

long long treeSum(Node* root) {
    if (!root)
        return 0;

    return root->data +
           treeSum(root->left) +
           treeSum(root->right);
}

int main() {
    Node* root = new Node(10);

    root->left = new Node(20);
    root->right = new Node(30);

    cout << treeSum(root) << endl;

    return 0;
}