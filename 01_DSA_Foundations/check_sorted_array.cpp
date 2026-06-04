/*
Problem: Check if Array is Sorted

Given an array of N integers, determine whether
it is sorted in non-decreasing order.

Example:
Input:
5
1 2 2 4 7

Output:
Sorted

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

    for (int &x : arr)
        cin >> x;

    bool sorted = true;

    for (int i = 1; i < n; i++) {
        if (arr[i] < arr[i - 1]) {
            sorted = false;
            break;
        }
    }

    cout << (sorted ? "Sorted" : "Not Sorted") << endl;

    return 0;
}