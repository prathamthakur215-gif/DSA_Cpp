/*
Problem: Circular Queue

Implement a fixed-size circular queue.

Operations:
enqueue X
dequeue
front

Example:
Input:
3 5
enqueue 10
enqueue 20
front
dequeue
front

Output:
10
20

Time Complexity: O(1) per operation
Space Complexity: O(K)
*/

#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    int capacity, q;
    cin >> capacity >> q;

    vector<int> arr(capacity);

    int front = 0;
    int rear = 0;
    int size = 0;

    while (q--) {
        string operation;
        cin >> operation;

        if (operation == "enqueue") {
            int x;
            cin >> x;

            if (size < capacity) {
                arr[rear] = x;
                rear = (rear + 1) % capacity;
                size++;
            }
        }
        else if (operation == "dequeue") {
            if (size > 0) {
                front = (front + 1) % capacity;
                size--;
            }
        }
        else if (operation == "front") {
            if (size > 0)
                cout << arr[front] << endl;
        }
    }

    return 0;
}