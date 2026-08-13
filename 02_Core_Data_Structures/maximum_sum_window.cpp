/*
Problem: Maximum Sum Subarray of Size K

Given an array and integer K, find the maximum
sum among all contiguous subarrays of size K.

Example:
Input:
6
2 1 5 1 3 2
3

Output:
9

Explanation:
5 + 1 + 3 = 9

Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<long long> arr(n);
    for (long long &x : arr) cin >> x;

    int k;
    cin >> k;

    long long windowSum = 0;

    for (int i = 0; i < k; i++)
        windowSum += arr[i];

    long long maximum = windowSum;

    for (int i = k; i < n; i++) {
        windowSum += arr[i];
        windowSum -= arr[i - k];

        maximum = max(maximum, windowSum);
    }

    cout << maximum << endl;

    return 0;
}