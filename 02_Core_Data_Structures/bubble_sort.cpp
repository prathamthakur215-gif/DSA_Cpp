/*
Problem: Bubble Sort

Given an array of N integers, sort it in ascending
order using Bubble Sort.

Example:
Input:
5
5 1 4 2 8

Output:
1 2 4 5 8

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
        bool swapped = false;

        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }

        if (!swapped) break;
    }

    for (int x : arr) cout << x << " ";
    cout << endl;

    return 0;
}