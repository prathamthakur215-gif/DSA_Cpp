/*
Problem: Minimum Size Subarray Sum

Given an array of positive integers and a target,
find the minimum length of a contiguous subarray
whose sum is at least the target.

Print 0 if no such subarray exists.

Example:
Input:
6
2 3 1 2 4 3
7

Output:
2

Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int &x : arr) cin >> x;

    long long target;
    cin >> target;

    int left = 0;
    long long sum = 0;
    int minimumLength = INT_MAX;

    for (int right = 0; right < n; right++) {
        sum += arr[right];

        while (sum >= target) {
            minimumLength =
                min(minimumLength, right - left + 1);

            sum -= arr[left++];
        }
    }

    cout << (minimumLength == INT_MAX ? 0 : minimumLength)
         << endl;

    return 0;
}