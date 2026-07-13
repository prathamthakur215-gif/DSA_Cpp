/*
Problem: Reverse a Linked List

Reverse a singly linked list.

Example:
Input:
5
1 2 3 4 5

Output:
5 4 3 2 1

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

    Node* previous = nullptr;
    Node* current = head;

    while (current) {
        Node* nextNode = current->next;

        current->next = previous;
        previous = current;
        current = nextNode;
    }

    head = previous;

    while (head) {
        cout << head->data << " ";
        head = head->next;
    }

    cout << endl;

    return 0;
}