/*
Problem: Selection Sort

Given an array, sort it in ascending order
using Selection Sort.

Example:
Input:
5
64 25 12 22 11

Output:
11 12 22 25 64

Time Complexity: O(N^2)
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

    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;

        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex])
                minIndex = j;
        }

        swap(arr[i], arr[minIndex]);
    }

    for (int x : arr) cout << x << " ";
    cout << endl;

    return 0;
}