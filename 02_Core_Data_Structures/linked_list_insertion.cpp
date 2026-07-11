/*
Problem: Insert at Beginning of Linked List

Given N elements, create a linked list.
Then insert another value at the beginning.

Example:
Input:
3
20 30 40
10

Output:
10 20 30 40

Time Complexity: O(N) including creation
Insertion Complexity: O(1)
Space Complexity: O(N)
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

    int value;
    cin >> value;

    Node* newNode = new Node(value);
    newNode->next = head;
    head = newNode;

    for (Node* current = head; current; current = current->next)
        cout << current->data << " ";

    cout << endl;

    return 0;
}