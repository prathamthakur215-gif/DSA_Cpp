/*
Problem: Move Zeroes to End

Given an array, move all zeroes to the end while
maintaining the relative order of non-zero elements.

Example:
Input:
6
0 1 0 3 12 0

Output:
1 3 12 0 0 0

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

    int position = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] != 0) {
            swap(arr[i], arr[position]);
            position++;
        }
    }

    for (int x : arr)
        cout << x << " ";

    cout << endl;

    return 0;
}