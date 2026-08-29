/*
Problem: Diameter of Binary Tree

Find the diameter of a binary tree.

The diameter is the number of edges in the
longest path between any two nodes.

Example:
        1
       / \
      2   3
     / \
    4   5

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

int calculateHeight(Node* root, int& diameter) {
    if (!root)
        return 0;

    int leftHeight = calculateHeight(root->left, diameter);
    int rightHeight = calculateHeight(root->right, diameter);

    diameter = max(diameter, leftHeight + rightHeight);

    return 1 + max(leftHeight, rightHeight);
}

int main() {
    Node* root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(4);
    root->left->right = new Node(5);

    int diameter = 0;

    calculateHeight(root, diameter);

    cout << diameter << endl;

    return 0;
}