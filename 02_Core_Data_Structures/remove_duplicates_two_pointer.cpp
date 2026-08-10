/*
Problem: Remove Duplicates Using Two Pointers

Given a sorted array, remove duplicates in-place
and print the unique values.

Example:
Input:
7
1 1 2 2 3 3 4

Output:
1 2 3 4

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

    if (n == 0) return 0;

    int write = 1;

    for (int read = 1; read < n; read++) {
        if (arr[read] != arr[write - 1]) {
            arr[write] = arr[read];
            write++;
        }
    }

    for (int i = 0; i < write; i++)
        cout << arr[i] << " ";

    cout << endl;

    return 0;
}