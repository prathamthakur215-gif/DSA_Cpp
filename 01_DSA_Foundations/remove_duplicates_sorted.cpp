/*
Problem: Remove Duplicates from Sorted Array

Given a sorted array, remove duplicate elements
in-place and print the unique elements.

Example:
Input:
7
1 1 2 2 3 4 4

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

    for (int &x : arr)
        cin >> x;

    if (n == 0)
        return 0;

    int j = 0;

    for (int i = 1; i < n; i++) {
        if (arr[i] != arr[j]) {
            j++;
            arr[j] = arr[i];
        }
    }

    for (int i = 0; i <= j; i++)
        cout << arr[i] << " ";

    cout << endl;

    return 0;
}