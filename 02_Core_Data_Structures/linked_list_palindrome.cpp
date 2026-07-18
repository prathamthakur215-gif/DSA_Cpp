/*
Problem: Palindrome Linked List

Determine whether a singly linked list
is a palindrome.

Example:
Input:
4
1 2 2 1

Output:
Palindrome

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

Node* reverseList(Node* head) {
    Node* previous = nullptr;

    while (head) {
        Node* nextNode = head->next;

        head->next = previous;
        previous = head;
        head = nextNode;
    }

    return previous;
}

int main() {
    int n;
    cin >> n;

    Node dummy(0);
    Node* tail = &dummy;

    while (n--) {
        int value;
        cin >> value;

        tail->next = new Node(value);
        tail = tail->next;
    }

    Node* head = dummy.next;

    Node* slow = head;
    Node* fast = head;

    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
    }

    Node* secondHalf = reverseList(slow);
    Node* firstHalf = head;

    bool palindrome = true;

    while (secondHalf) {
        if (firstHalf->data != secondHalf->data) {
            palindrome = false;
            break;
        }

        firstHalf = firstHalf->next;
        secondHalf = secondHalf->next;
    }

    cout << (palindrome ? "Palindrome" : "Not Palindrome") << endl;

    return 0;
}