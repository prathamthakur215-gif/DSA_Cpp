/*
Problem: Smallest Element in an Array

Given an array of N integers, find the
smallest element.

Example:
Input:
5
8 3 10 1 7

Output:
1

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

    int smallest = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] < smallest)
            smallest = arr[i];
    }

    cout << smallest << endl;

    return 0;
}