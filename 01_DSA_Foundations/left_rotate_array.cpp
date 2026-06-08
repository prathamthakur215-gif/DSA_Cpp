/*
Problem: Left Rotate Array by One Position

Given an array, rotate all elements one position
to the left.

Example:
Input:
5
1 2 3 4 5

Output:
2 3 4 5 1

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

    if (n > 1) {
        int first = arr[0];

        for (int i = 1; i < n; i++)
            arr[i - 1] = arr[i];

        arr[n - 1] = first;
    }

    for (int x : arr)
        cout << x << " ";

    cout << endl;

    return 0;
}