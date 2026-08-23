/*
Problem: Postorder Traversal

Print the postorder traversal of a binary tree.

Postorder:
Left -> Right -> Root

Example Tree:
        1
       / \
      2   3

Output:
2 3 1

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

void postorder(Node* root) {
    if (!root)
        return;

    postorder(root->left);
    postorder(root->right);

    cout << root->data << " ";
}

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);

    postorder(root);
    cout << endl;

    return 0;
}