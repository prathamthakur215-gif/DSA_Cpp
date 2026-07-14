/*
Problem: Middle of Linked List

Find the middle node of a singly linked list.

If there are two middle nodes, return the second one.

Example:
Input:
5
1 2 3 4 5

Output:
3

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
    int n;
    cin >> n;

    Node* head = nullptr;
    Node* tail = nullptr;

    while (n--) {
        int value;
        cin >> value;

        Node* node = new Node(value);

        if (!head)
            head = tail = node;
        else {
            tail->next = node;
            tail = node;
        }
    }

    Node* slow = head;
    Node* fast = head;

    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
    }

    if (slow)
        cout << slow->data << endl;

    return 0;
}