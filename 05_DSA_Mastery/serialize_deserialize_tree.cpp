/*
Problem: Serialize and Deserialize Binary Tree

Convert a binary tree into a string and then
reconstruct the original tree from that string.

Use # for NULL nodes.

Time Complexity: O(N)
Space Complexity: O(N)
*/

#include <iostream>
#include <sstream>
#include <string>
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

void serialize(Node* root,
               ostringstream& output) {

    if (root == NULL) {
        output << "# ";
        return;
    }

    output << root->data << " ";

    serialize(root->left, output);
    serialize(root->right, output);
}

Node* deserialize(istringstream& input) {

    string value;

    if (!(input >> value))
        return NULL;

    if (value == "#")
        return NULL;

    Node* root =
        new Node(atoi(value.c_str()));

    root->left = deserialize(input);
    root->right = deserialize(input);

    return root;
}

void preorder(Node* root) {

    if (root == NULL)
        return;

    cout << root->data << " ";

    preorder(root->left);
    preorder(root->right);
}

int main() {

    Node* root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(3);

    root->right->left = new Node(4);
    root->right->right = new Node(5);

    ostringstream output;

    serialize(root, output);

    string data = output.str();

    cout << data << endl;

    istringstream input(data);

    Node* restored =
        deserialize(input);

    preorder(restored);

    cout << endl;

    return 0;
}