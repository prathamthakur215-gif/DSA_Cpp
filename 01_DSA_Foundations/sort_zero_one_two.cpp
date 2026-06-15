/*
Problem: Sort an Array of 0s, 1s and 2s

Given an array containing only 0, 1 and 2,
sort it without using a sorting algorithm.

Use the Dutch National Flag algorithm.

Example:
Input:
6
2 0 2 1 1 0

Output:
0 0 1 1 2 2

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

    int low = 0;
    int mid = 0;
    int high = n - 1;

    while (mid <= high) {
        if (arr[mid] == 0) {
            swap(arr[low], arr[mid]);
            low++;
            mid++;
        }
        else if (arr[mid] == 1) {
            mid++;
        }
        else {
            swap(arr[mid], arr[high]);
            high--;
        }
    }

    for (int x : arr)
        cout << x << " ";

    cout << endl;

    return 0;
}