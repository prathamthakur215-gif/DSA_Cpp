/*
Problem: Minimum and Maximum in BST

Find the smallest and largest values in a
Binary Search Tree.

Example:
Input:
5
8 3 10 1 6

Output:
Minimum: 1
Maximum: 10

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

    Node* current = root;

    while (current->left)
        current = current->left;

    cout << "Minimum: " << current->data << endl;

    current = root;

    while (current->right)
        current = current->right;

    cout << "Maximum: " << current->data << endl;

    return 0;
}