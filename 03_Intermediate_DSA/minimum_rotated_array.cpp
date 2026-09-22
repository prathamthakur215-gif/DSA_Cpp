/*
Problem: Minimum in Rotated Sorted Array

Find the minimum element in a rotated
sorted array containing distinct values.

Example:
Input:
5
3 4 5 1 2

Output:
1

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

    for (int &x : arr)
        cin >> x;

    int left = 0;
    int right = n - 1;

    while (left < right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] > arr[right])
            left = mid + 1;
        else
            right = mid;
    }

    cout << arr[left] << endl;

    return 0;
}