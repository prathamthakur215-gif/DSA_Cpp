/*
Problem: Kth Largest Element

Given an unsorted array and integer K,
find the Kth largest element.

Example:
Input:
6
3 2 1 5 6 4
2

Output:
5

Time Complexity: O(N log K)
Space Complexity: O(K)
*/

#include <iostream>
#include <queue>
#include <vector>
#include <functional>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int &x : arr)
        cin >> x;

    int k;
    cin >> k;

    priority_queue<int,
                   vector<int>,
                   greater<int>> heap;

    for (int x : arr) {
        heap.push(x);

        if (heap.size() > k)
            heap.pop();
    }

    cout << heap.top() << endl;

    return 0;
}