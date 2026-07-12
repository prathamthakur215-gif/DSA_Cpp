/*
Problem: Delete a Value from Linked List

Given a singly linked list and a value,
delete its first occurrence.

Example:
Input:
5
10 20 30 40 50
30

Output:
10 20 40 50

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

    int target;
    cin >> target;

    if (head && head->data == target) {
        Node* temp = head;
        head = head->next;
        delete temp;
    } else {
        Node* current = head;

        while (current && current->next) {
            if (current->next->data == target) {
                Node* temp = current->next;
                current->next = temp->next;
                delete temp;
                break;
            }

            current = current->next;
        }
    }

    for (Node* current = head; current; current = current->next)
        cout << current->data << " ";

    cout << endl;

    return 0;
}