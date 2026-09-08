/*
Problem: Validate Binary Search Tree

Determine whether a binary tree satisfies
BST properties.

Every node in the left subtree must be smaller.
Every node in the right subtree must be larger.

Time Complexity: O(N)
Space Complexity: O(H)
*/

#include <iostream>
#include <climits>
using namespace std;

struct Node {
    long long data;
    Node *left, *right;

    Node(long long value)
        : data(value), left(nullptr), right(nullptr) {}
};

bool valid(Node* root, long long minimum, long long maximum) {
    if (!root)
        return true;

    if (root->data <= minimum || root->data >= maximum)
        return false;

    return valid(root->left, minimum, root->data) &&
           valid(root->right, root->data, maximum);
}

int main() {
    Node* root = new Node(5);

    root->left = new Node(3);
    root->right = new Node(7);

    cout << (valid(root, LLONG_MIN, LLONG_MAX)
             ? "Valid BST"
             : "Invalid BST") << endl;

    return 0;
}