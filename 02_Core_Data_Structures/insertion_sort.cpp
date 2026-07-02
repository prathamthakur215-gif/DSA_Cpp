/*
Problem: Insertion Sort

Sort an array using Insertion Sort.

Example:
Input:
5
5 2 4 6 1

Output:
1 2 4 5 6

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

    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }

        arr[j + 1] = key;
    }

    for (int x : arr) cout << x << " ";
    cout << endl;

    return 0;
}