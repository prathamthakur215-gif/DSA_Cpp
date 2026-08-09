/*
Problem: Pair Sum in Sorted Array

Given a sorted array and a target, determine
whether two elements sum to the target.

Example:
Input:
5
1 2 4 6 10
8

Output:
2 6

Time Complexity: O(N)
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

    while (left < right) {
        int sum = arr[left] + arr[right];

        if (sum == target) {
            cout << arr[left] << " " << arr[right] << endl;
            return 0;
        }

        if (sum < target)
            left++;
        else
            right--;
    }

    cout << -1 << endl;

    return 0;
}