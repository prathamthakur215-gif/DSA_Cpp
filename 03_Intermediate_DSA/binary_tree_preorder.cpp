/*
Problem: Preorder Traversal

Print the preorder traversal of a binary tree.

Preorder:
Root -> Left -> Right

Example Tree:
        1
       / \
      2   3

Output:
1 2 3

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

void preorder(Node* root) {
    if (!root)
        return;

    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);

    preorder(root);
    cout << endl;

    return 0;
}