/*
Problem: Sliding Window Maximum

Given an array and window size K, find the
maximum element in every window.

Example:
Input:
8
1 3 -1 -3 5 3 6 7
3

Output:
3 3 5 5 6 7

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
        while (!dq.empty() && dq.front() <= i - k)
            dq.pop_front();

        while (!dq.empty() && arr[dq.back()] <= arr[i])
            dq.pop_back();

        dq.push_back(i);

        if (i >= k - 1)
            cout << arr[dq.front()] << " ";
    }

    cout << endl;

    return 0;
}