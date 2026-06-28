/*
Problem: Binary Search Using Recursion

Given a sorted array and a target value, find the
index of the target using recursive binary search.

If the target does not exist, print -1.

Example:
Input:
7
2 4 6 8 10 12 14
10

Output:
4

Time Complexity: O(log N)
Space Complexity: O(log N) due to recursion stack
*/

#include <iostream>
#include <vector>
using namespace std;

int binarySearch(const vector<int>& arr, int left,
                 int right, int target) {

    if (left > right)
        return -1;

    int mid = left + (right - left) / 2;

    if (arr[mid] == target)
        return mid;

    if (target < arr[mid])
        return binarySearch(arr, left, mid - 1, target);

    return binarySearch(arr, mid + 1, right, target);
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int &x : arr)
        cin >> x;

    int target;
    cin >> target;

    cout << binarySearch(arr, 0, n - 1, target) << endl;

    return 0;
}