/*
Problem: Floor in BST

Given a BST and target X, find the largest
value that is less than or equal to X.

Example:
BST:
10 5 15 2 8

Target:
9

Output:
8

Time Complexity: O(H)
Space Complexity: O(1)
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

int main() {
    int n;
    cin >> n;

    Node* root = nullptr;

    while (n--) {
        int x;
        cin >> x;
        root = insert(root, x);
    }

    int target;
    cin >> target;

    int answer = -1;

    while (root) {
        if (root->data == target) {
            answer = root->data;
            break;
        }

        if (root->data < target) {
            answer = root->data;
            root = root->right;
        } else {
            root = root->left;
        }
    }

    cout << answer << endl;

    return 0;
}