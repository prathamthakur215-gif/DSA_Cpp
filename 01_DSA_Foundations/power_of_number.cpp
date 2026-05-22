/*
Problem: Power of a Number

Given integers X and N, calculate X raised to
the power N.

Assume N is non-negative.

Example:
Input:
2 5

Output:
32

Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

int main() {
    long long x;
    int n;
    cin >> x >> n;

    long long result = 1;

    for (int i = 0; i < n; i++) {
        result *= x;
    }

    cout << result << endl;

    return 0;
}