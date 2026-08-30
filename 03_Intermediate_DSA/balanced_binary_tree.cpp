/*
Problem: Check Balanced Binary Tree

A binary tree is height-balanced if the height
difference between the left and right subtree of
every node is at most 1.

Output:
Balanced
or
Not Balanced

Time Complexity: O(N)
Space Complexity: O(H)
*/

#include <iostream>
#include <algorithm>
#include <cstdlib>
using namespace std;

struct Node {
    int data;
    Node *left, *right;

    Node(int value) : data(value), left(nullptr), right(nullptr) {}
};

int checkHeight(Node* root) {
    if (!root)
        return 0;

    int left = checkHeight(root->left);

    if (left == -1)
        return -1;

    int right = checkHeight(root->right);

    if (right == -1)
        return -1;

    if (abs(left - right) > 1)
        return -1;

    return 1 + max(left, right);
}

int main() {
    Node* root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(4);

    if (checkHeight(root) == -1)
        cout << "Not Balanced" << endl;
    else
        cout << "Balanced" << endl;

    return 0;
}