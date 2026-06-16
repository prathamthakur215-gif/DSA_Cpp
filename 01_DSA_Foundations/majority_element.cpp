/*
Problem: Majority Element

Given an array of N integers, find the element
that appears more than N/2 times.

Assume that a majority element always exists.

Use Boyer-Moore Voting Algorithm.

Example:
Input:
7
2 2 1 1 1 2 2

Output:
2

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

    int candidate = 0;
    int count = 0;

    for (int x : arr) {
        if (count == 0)
            candidate = x;

        if (x == candidate)
            count++;
        else
            count--;
    }

    cout << candidate << endl;

    return 0;
}