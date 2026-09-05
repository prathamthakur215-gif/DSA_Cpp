/*
Problem: Insert into Binary Search Tree

Given N values, insert them into a BST and
print its inorder traversal.

Example:
Input:
5
5 3 7 2 4

Output:
2 3 4 5 7

Average Time Complexity: O(log N) per insertion
Worst Case: O(N)
*/

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *left, *right;

    Node(int value) : data(value), left(nullptr), right(nullptr) {}
};

Node* insert(Node* root, int value) {
    if (!root)
        return new Node(value);

    if (value < root->data)
        root->left = insert(root->left, value);
    else
        root->right = insert(root->right, value);

    return root;
}

void inorder(Node* root) {
    if (!root)
        return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    int n;
    cin >> n;

    Node* root = nullptr;

    while (n--) {
        int value;
        cin >> value;

        root = insert(root, value);
    }

    inorder(root);

    return 0;
}