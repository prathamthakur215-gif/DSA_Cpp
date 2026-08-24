/*
Problem: Level Order Traversal

Print a binary tree level by level using BFS.

Example Tree:
        1
       / \
      2   3
     / \
    4   5

Output:
1 2 3 4 5

Time Complexity: O(N)
Space Complexity: O(N)
*/

#include <iostream>
#include <queue>
using namespace std;

struct Node {
    int data;
    Node *left, *right;

    Node(int value) : data(value), left(nullptr), right(nullptr) {}
};

void levelOrder(Node* root) {
    if (!root)
        return;

    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        Node* current = q.front();
        q.pop();

        cout << current->data << " ";

        if (current->left)
            q.push(current->left);

        if (current->right)
            q.push(current->right);
    }
}

int main() {
    Node* root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(4);
    root->left->right = new Node(5);

    levelOrder(root);

    return 0;
}