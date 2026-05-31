/*
Problem: Largest Element in an Array

Given an array of N integers, find the
largest element.

Example:
Input:
5
4 8 2 10 3

Output:
10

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

    int largest = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] > largest)
            largest = arr[i];
    }

    cout << largest << endl;

    return 0;
}