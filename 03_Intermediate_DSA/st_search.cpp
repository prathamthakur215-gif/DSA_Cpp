/*
Problem: Search in Binary Search Tree

Given a BST and a target value, determine whether
the target exists.

Example:
Input:
5
8 3 10 1 6
6

Output:
Found

Average Time Complexity: O(log N)
Worst Case: O(N)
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

bool search(Node* root, int target) {
    while (root) {
        if (root->data == target)
            return true;

        if (target < root->data)
            root = root->left;
        else
            root = root->right;
    }

    return false;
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

    cout << (search(root, target) ? "Found" : "Not Found")
         << endl;

    return 0;
}