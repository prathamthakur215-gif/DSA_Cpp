/*
Problem: Zigzag Level Order Traversal

Traverse a binary tree level by level while
alternating direction on each level.

Example:
        3
       / \
      9   20
         /  \
        15   7

Output:
3
20 9
15 7

Time Complexity: O(N)
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

struct Node {
    int data;
    Node *left, *right;

    Node(int value) : data(value), left(nullptr), right(nullptr) {}
};

void zigzag(Node* root) {
    if (!root)
        return;

    queue<Node*> q;
    q.push(root);

    bool leftToRight = true;

    while (!q.empty()) {
        int size = q.size();
        vector<int> level(size);

        for (int i = 0; i < size; i++) {
            Node* node = q.front();
            q.pop();

            int index = leftToRight ? i : size - 1 - i;
            level[index] = node->data;

            if (node->left)
                q.push(node->left);

            if (node->right)
                q.push(node->right);
        }

        for (int x : level)
            cout << x << " ";

        cout << endl;

        leftToRight = !leftToRight;
    }
}

int main() {
    Node* root = new Node(3);

    root->left = new Node(9);
    root->right = new Node(20);

    root->right->left = new Node(15);
    root->right->right = new Node(7);

    zigzag(root);

    return 0;
}