/*
Problem: First Negative Integer in Every Window

Given an array and window size K, print the first
negative integer in every window.

Print 0 if a window has no negative integer.

Example:
Input:
8
12 -1 -7 8 -15 30 16 28
3

Output:
-1 -1 -7 -15 -15 0

Time Complexity: O(N)
Space Complexity: O(K)
*/

#include <iostream>
#include <vector>
#include <deque>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int &x : arr) cin >> x;

    int k;
    cin >> k;

    deque<int> dq;

    for (int i = 0; i < n; i++) {
        if (!dq.empty() && dq.front() <= i - k)
            dq.pop_front();

        if (arr[i] < 0)
            dq.push_back(i);

        if (i >= k - 1) {
            if (dq.empty())
                cout << 0 << " ";
            else
                cout << arr[dq.front()] << " ";
        }
    }

    cout << endl;

    return 0;
}