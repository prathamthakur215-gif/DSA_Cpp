/*
Problem: Inorder Traversal of Binary Tree

Given a binary tree, print its inorder traversal.

Inorder:
Left -> Root -> Right

Input:
Enter nodes in level order.
Use -1 to represent NULL.

Example:
Input:
1 2 3 -1 -1 4 5

Output:
2 1 4 3 5

Time Complexity: O(N)
Space Complexity: O(H)
*/

#include <iostream>
#include <queue>
using namespace std;

struct Node {
    int data;
    Node *left, *right;

    Node(int value) {
        data = value;
        left = right = nullptr;
    }
};

Node* buildTree() {
    int value;
    cin >> value;

    if (value == -1)
        return nullptr;

    Node* root = new Node(value);
    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        Node* current = q.front();
        q.pop();

        int leftValue, rightValue;
        cin >> leftValue >> rightValue;

        if (leftValue != -1) {
            current->left = new Node(leftValue);
            q.push(current->left);
        }

        if (rightValue != -1) {
            current->right = new Node(rightValue);
            q.push(current->right);
        }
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
    Node* root = buildTree();

    inorder(root);
    cout << endl;

    return 0;
}