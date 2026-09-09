/*
Problem: Kth Smallest Element in BST

Given a BST and integer K, find the Kth
smallest value.

Example:
BST values:
5 3 6 2 4 1

K = 3

Output:
3

Time Complexity: O(H + K)
Space Complexity: O(H)
*/

#include <iostream>
#include <stack>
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
        int value;
        cin >> value;
        root = insert(root, value);
    }

    int k;
    cin >> k;

    stack<Node*> st;
    Node* current = root;

    while (true) {
        while (current) {
            st.push(current);
            current = current->left;
        }

        current = st.top();
        st.pop();

        k--;

        if (k == 0) {
            cout << current->data << endl;
            break;
        }

        current = current->right;
    }

    return 0;
}