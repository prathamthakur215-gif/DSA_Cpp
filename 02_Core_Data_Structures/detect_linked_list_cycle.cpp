/*
Problem: Detect Cycle in Linked List

Given a linked list, determine whether it contains
a cycle using Floyd's Cycle Detection Algorithm.

For demonstration, input contains the index that
the tail should connect to.

Use -1 for no cycle.

Example:
Input:
4
3 2 0 -4
1

Output:
Cycle Detected

Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int value) : data(value), next(nullptr) {}
};

int main() {
    int n;
    cin >> n;

    vector<Node*> nodes;

    for (int i = 0; i < n; i++) {
        int value;
        cin >> value;

        nodes.push_back(new Node(value));

        if (i > 0)
            nodes[i - 1]->next = nodes[i];
    }

    int position;
    cin >> position;

    if (n > 0 && position >= 0 && position < n)
        nodes[n - 1]->next = nodes[position];

    Node* head = n > 0 ? nodes[0] : nullptr;

    Node* slow = head;
    Node* fast = head;

    bool cycle = false;

    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast) {
            cycle = true;
            break;
        }
    }

    cout << (cycle ? "Cycle Detected" : "No Cycle") << endl;

    return 0;
}