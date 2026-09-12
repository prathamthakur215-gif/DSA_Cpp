/*
Problem: Delete Node from BST

Delete a given value from a Binary Search Tree
while preserving BST properties.

Example:
Input:
5
5 3 6 2 4
3

Output:
2 4 5 6

Time Complexity: O(H)
Space Complexity: O(H)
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

Node* minimum(Node* root) {
    while (root->left)
        root = root->left;

    return root;
}

Node* deleteNode(Node* root, int target) {
    if (!root)
        return nullptr;

    if (target < root->data) {
        root->left = deleteNode(root->left, target);
    }
    else if (target > root->data) {
        root->right = deleteNode(root->right, target);
    }
    else {
        if (!root->left) {
            Node* right = root->right;
            delete root;
            return right;
        }

        if (!root->right) {
            Node* left = root->left;
            delete root;
            return left;
        }

        Node* successor = minimum(root->right);

        root->data = successor->data;

        root->right =
            deleteNode(root->right, successor->data);
    }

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
        int x;
        cin >> x;
        root = insert(root, x);
    }

    int target;
    cin >> target;

    root = deleteNode(root, target);

    inorder(root);

    return 0;
}