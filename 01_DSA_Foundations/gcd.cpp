/*
Problem: Greatest Common Divisor

Given two positive integers A and B, find their
Greatest Common Divisor (GCD) using Euclid's algorithm.

Example:
Input:
48 18

Output:
6

Time Complexity: O(log(min(A, B)))
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }

    cout << a << endl;

    return 0;
}