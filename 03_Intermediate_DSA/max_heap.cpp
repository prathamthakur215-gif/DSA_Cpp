/*
Problem: Max Heap

Insert N integers into a max heap and print
them from largest to smallest.

Example:
Input:
5
5 3 8 1 2

Output:
8 5 3 2 1

Time Complexity: O(N log N)
Space Complexity: O(N)
*/

#include <iostream>
#include <queue>
using namespace std;

int main() {
    int n;
    cin >> n;

    priority_queue<int> maxHeap;

    while (n--) {
        int x;
        cin >> x;

        maxHeap.push(x);
    }

    while (!maxHeap.empty()) {
        cout << maxHeap.top() << " ";
        maxHeap.pop();
    }

    return 0;
}