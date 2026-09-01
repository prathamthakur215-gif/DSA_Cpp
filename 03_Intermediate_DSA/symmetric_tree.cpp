/*
Problem: Symmetric Binary Tree

Determine whether a binary tree is a mirror
of itself around its center.

Example:
        1
       / \
      2   2
     / \ / \
    3  4 4  3

Output:
Symmetric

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

bool mirror(Node* left, Node* right) {
    if (!left && !right)
        return true;

    if (!left || !right)
        return false;

    return left->data == right->data &&
           mirror(left->left, right->right) &&
           mirror(left->right, right->left);
}

int main() {
    Node* root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(2);

    root->left->left = new Node(3);
    root->right->right = new Node(3);

    cout << (mirror(root->left, root->right)
             ? "Symmetric"
             : "Not Symmetric") << endl;

    return 0;
}