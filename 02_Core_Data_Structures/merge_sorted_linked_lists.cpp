/*
Problem: Merge Two Sorted Linked Lists

Given two sorted linked lists, merge them into
one sorted linked list.

Example:
Input:
3
1 3 5
3
2 4 6

Output:
1 2 3 4 5 6

Time Complexity: O(N + M)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int value) : data(value), next(nullptr) {}
};

Node* insert(Node* tail, int value) {
    tail->next = new Node(value);
    return tail->next;
}

Node* mergeLists(Node* a, Node* b) {
    Node dummy(0);
    Node* tail = &dummy;

    while (a && b) {
        if (a->data <= b->data) {
            tail->next = a;
            a = a->next;
        } else {
            tail->next = b;
            b = b->next;
        }

        tail = tail->next;
    }

    tail->next = a ? a : b;

    return dummy.next;
}

int main() {
    int n, m;

    cin >> n;

    Node dummy1(0);
    Node* tail1 = &dummy1;

    while (n--) {
        int value;
        cin >> value;
        tail1 = insert(tail1, value);
    }

    cin >> m;

    Node dummy2(0);
    Node* tail2 = &dummy2;

    while (m--) {
        int value;
        cin >> value;
        tail2 = insert(tail2, value);
    }

    Node* result = mergeLists(dummy1.next, dummy2.next);

    while (result) {
        cout << result->data << " ";
        result = result->next;
    }

    cout << endl;

    return 0;
}