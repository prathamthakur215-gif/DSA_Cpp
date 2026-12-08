/*
Problem: Construct Binary Tree

Construct a binary tree using its preorder
and inorder traversals.

Assume all node values are unique.

Example:
Input:
5
3 9 20 15 7
9 3 15 20 7

Output Postorder:
9 15 7 20 3

Time Complexity: O(N)
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <unordered_map>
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

Node* build(
    const vector<int>& preorder,
    int& preIndex,
    int left,
    int right,
    unordered_map<int, int>& position) {

    if (left > right)
        return NULL;

    int value = preorder[preIndex++];

    Node* root = new Node(value);

    int middle = position[value];

    root->left =
        build(preorder,
              preIndex,
              left,
              middle - 1,
              position);

    root->right =
        build(preorder,
              preIndex,
              middle + 1,
              right,
              position);

    return root;
}

void postorder(Node* root) {

    if (root == NULL)
        return;

    postorder(root->left);
    postorder(root->right);

    cout << root->data << " ";
}

int main() {
    int n;
    cin >> n;

    vector<int> preorder(n);
    vector<int> inorder(n);

    for (int i = 0; i < n; i++)
        cin >> preorder[i];

    unordered_map<int, int> position;

    for (int i = 0; i < n; i++) {
        cin >> inorder[i];
        position[inorder[i]] = i;
    }

    int preIndex = 0;

    Node* root =
        build(preorder,
              preIndex,
              0,
              n - 1,
              position);

    postorder(root);

    cout << endl;

    return 0;
}