/*
Problem: Check Identical Binary Trees

Two binary trees are identical if they have
the same structure and same node values.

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

bool identical(Node* first, Node* second) {
    if (!first && !second)
        return true;

    if (!first || !second)
        return false;

    return first->data == second->data &&
           identical(first->left, second->left) &&
           identical(first->right, second->right);
}

int main() {
    Node* first = new Node(1);
    first->left = new Node(2);
    first->right = new Node(3);

    Node* second = new Node(1);
    second->left = new Node(2);
    second->right = new Node(3);

    cout << (identical(first, second)
             ? "Identical"
             : "Not Identical") << endl;

    return 0;
}