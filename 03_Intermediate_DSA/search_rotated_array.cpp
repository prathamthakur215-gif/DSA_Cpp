/*
Problem: Search in Rotated Sorted Array

A sorted array has been rotated at an unknown pivot.
Find the index of a target value.

Example:
Input:
7
4 5 6 7 0 1 2
0

Output:
4

Time Complexity: O(log N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int &x : arr) cin >> x;

    int target;
    cin >> target;

    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == target) {
            cout << mid << endl;
            return 0;
        }

        if (arr[left] <= arr[mid]) {
            if (arr[left] <= target && target < arr[mid])
                right = mid - 1;
            else
                left = mid + 1;
        }
        else {
            if (arr[mid] < target && target <= arr[right])
                left = mid + 1;
            else
                right = mid - 1;
        }
    }

    cout << -1 << endl;

    return 0;
}