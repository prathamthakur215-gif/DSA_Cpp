/*
Problem: Maximum Path Sum in Binary Tree

A path may start and end at any nodes.
Find the maximum possible path sum.

Example:
       -10
       / \
      9   20
         /  \
        15   7

Output:
42

Time Complexity: O(N)
Space Complexity: O(H)
*/

#include <iostream>
#include <algorithm>
#include <climits>
using namespace std;

struct Node {
    int data;
    Node *left, *right;

    Node(int value) : data(value), left(nullptr), right(nullptr) {}
};

int solve(Node* root, int& answer) {
    if (!root)
        return 0;

    int left = max(0, solve(root->left, answer));
    int right = max(0, solve(root->right, answer));

    answer = max(answer,
                 root->data + left + right);

    return root->data + max(left, right);
}

int main() {
    Node* root = new Node(-10);

    root->left = new Node(9);
    root->right = new Node(20);

    root->right->left = new Node(15);
    root->right->right = new Node(7);

    int answer = INT_MIN;

    solve(root, answer);

    cout << answer << endl;

    return 0;
}