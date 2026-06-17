/*
Problem: Maximum Subarray Sum

Given an integer array, find the maximum possible
sum of a contiguous subarray.

Use Kadane's Algorithm.

Example:
Input:
9
-2 1 -3 4 -1 2 1 -5 4

Output:
6

Explanation:
The subarray [4, -1, 2, 1] has sum 6.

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

    for (long long &x : arr)
        cin >> x;

    long long currentSum = arr[0];
    long long maxSum = arr[0];

    for (int i = 1; i < n; i++) {
        currentSum = max(arr[i], currentSum + arr[i]);
        maxSum = max(maxSum, currentSum);
    }

    cout << maxSum << endl;

    return 0;
}