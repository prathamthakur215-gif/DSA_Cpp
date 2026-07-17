/*
Problem: Remove Nth Node From End

Given a linked list, remove the Nth node
from the end in one traversal.

Example:
Input:
5
1 2 3 4 5
2

Output:
1 2 3 5

Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int value) : data(value), next(nullptr) {}
};

int main() {
    int size;
    cin >> size;

    Node dummy(0);
    Node* tail = &dummy;

    for (int i = 0; i < size; i++) {
        int value;
        cin >> value;

        tail->next = new Node(value);
        tail = tail->next;
    }

    int n;
    cin >> n;

    Node* fast = &dummy;
    Node* slow = &dummy;

    for (int i = 0; i <= n; i++)
        fast = fast->next;

    while (fast) {
        fast = fast->next;
        slow = slow->next;
    }

    Node* deletedNode = slow->next;
    slow->next = deletedNode->next;
    delete deletedNode;

    Node* current = dummy.next;

    while (current) {
        cout << current->data << " ";
        current = current->next;
    }

    cout << endl;

    return 0;
}