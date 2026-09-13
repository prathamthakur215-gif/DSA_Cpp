/*
Problem: Min Heap

Given N integers, insert them into a min heap
and print them in increasing order.

Example:
Input:
5
5 3 8 1 2

Output:
1 2 3 5 8

Time Complexity: O(N log N)
Space Complexity: O(N)
*/

#include <iostream>
#include <queue>
#include <vector>
#include <functional>
using namespace std;

int main() {
    int n;
    cin >> n;

    priority_queue<int,
                   vector<int>,
                   greater<int>> minHeap;

    while (n--) {
        int x;
        cin >> x;

        minHeap.push(x);
    }

    while (!minHeap.empty()) {
        cout << minHeap.top() << " ";
        minHeap.pop();
    }

    return 0;
}