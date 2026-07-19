/*
Problem: Intersection of Two Linked Lists

Given two linked lists that may share nodes,
find the value of their intersection node.

This program creates two lists with a shared
suffix based on input.

Example:
Input:
2
1 2
2
3 4
3
8 9 10

Output:
8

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

Node* getIntersection(Node* a, Node* b) {
    Node* p = a;
    Node* q = b;

    while (p != q) {
        p = p ? p->next : b;
        q = q ? q->next : a;
    }

    return p;
}

int main() {
    int n1, n2, commonCount;
    cin >> n1;

    Node dummy1(0);
    Node* tail1 = &dummy1;

    while (n1--) {
        int x;
        cin >> x;
        tail1->next = new Node(x);
        tail1 = tail1->next;
    }

    cin >> n2;

    Node dummy2(0);
    Node* tail2 = &dummy2;

    while (n2--) {
        int x;
        cin >> x;
        tail2->next = new Node(x);
        tail2 = tail2->next;
    }

    cin >> commonCount;

    Node* commonHead = nullptr;
    Node* commonTail = nullptr;

    while (commonCount--) {
        int x;
        cin >> x;

        Node* node = new Node(x);

        if (!commonHead)
            commonHead = commonTail = node;
        else {
            commonTail->next = node;
            commonTail = node;
        }
    }

    tail1->next = commonHead;
    tail2->next = commonHead;

    Node* intersection = getIntersection(dummy1.next, dummy2.next);

    if (intersection)
        cout << intersection->data << endl;
    else
        cout << -1 << endl;

    return 0;
}