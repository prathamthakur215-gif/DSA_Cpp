/*
Problem: Flatten Binary Tree

Flatten a binary tree into a linked-list-like
structure in preorder.

Use the right pointer as the next pointer.

Time Complexity: O(N)
Space Complexity: O(H)
*/

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = NULL;
        right = NULL;
    }
};

Node* previousNode = NULL;

void flatten(Node* root) {

    if (root == NULL)
        return;

    flatten(root->right);
    flatten(root->left);

    root->right = previousNode;
    root->left = NULL;

    previousNode = root;
}

int main() {
    Node* root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(5);

    root->left->left = new Node(3);
    root->left->right = new Node(4);

    root->right->right = new Node(6);

    flatten(root);

    while (root != NULL) {
        cout << root->data << " ";
        root = root->right;
    }

    cout << endl;

    return 0;
}