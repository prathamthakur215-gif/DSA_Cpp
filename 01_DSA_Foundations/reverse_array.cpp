/*
Problem: Reverse an Array

Given an array of N integers, reverse the array
in-place.

Example:
Input:
5
1 2 3 4 5

Output:
5 4 3 2 1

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

    int left = 0;
    int right = n - 1;

    while (left < right) {
        swap(arr[left], arr[right]);
        left++;
        right--;
    }

    for (int x : arr)
        cout << x << " ";

    cout << endl;

    return 0;
}