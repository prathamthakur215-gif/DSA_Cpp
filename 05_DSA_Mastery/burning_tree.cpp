/*
Problem: Burning Binary Tree

A fire starts at a target node.

Every second, fire spreads to:
- Parent
- Left child
- Right child

Find the minimum time required to burn
the entire tree.

Time Complexity: O(N)
Space Complexity: O(N)
*/

#include <iostream>
#include <queue>
#include <unordered_map>
#include <unordered_set>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = NULL;
        right = NULL;
    }
};

int burnTree(Node* root, Node* target) {

    if (root == NULL || target == NULL)
        return 0;

    unordered_map<Node*, Node*> parent;

    queue<Node*> q;
    q.push(root);

    parent[root] = NULL;

    while (!q.empty()) {

        Node* node = q.front();
        q.pop();

        if (node->left != NULL) {
            parent[node->left] = node;
            q.push(node->left);
        }

        if (node->right != NULL) {
            parent[node->right] = node;
            q.push(node->right);
        }
    }

    unordered_set<Node*> visited;

    q.push(target);
    visited.insert(target);

    int time = -1;

    while (!q.empty()) {

        int size = q.size();
        time++;

        while (size--) {

            Node* node = q.front();
            q.pop();

            if (node->left != NULL &&
                !visited.count(node->left)) {

                visited.insert(node->left);
                q.push(node->left);
            }

            if (node->right != NULL &&
                !visited.count(node->right)) {

                visited.insert(node->right);
                q.push(node->right);
            }

            Node* parentNode = parent[node];

            if (parentNode != NULL &&
                !visited.count(parentNode)) {

                visited.insert(parentNode);
                q.push(parentNode);
            }
        }
    }

    return time;
}

int main() {
    Node* root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(4);
    root->left->right = new Node(5);

    Node* target = root->left;

    cout << burnTree(root, target)
         << endl;

    return 0;
}