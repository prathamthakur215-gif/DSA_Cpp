/*
Problem: Kth Smallest Element

Find the Kth smallest element in an
unsorted array.

Example:
Input:
6 3
7 10 4 3 20 15

Output:
7

Time Complexity: O(N log K)
Space Complexity: O(K)
*/

#include <iostream>
#include <queue>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    priority_queue<int> heap;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;

        heap.push(x);

        if ((int)heap.size() > k)
            heap.pop();
    }

    cout << heap.top() << endl;

    return 0;
}