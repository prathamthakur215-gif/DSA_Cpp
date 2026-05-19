/*
Problem: Nth Fibonacci Number

Given a non-negative integer N, find the Nth
Fibonacci number.

F(0) = 0
F(1) = 1

Sequence:
0, 1, 1, 2, 3, 5, 8, 13...

Example:
Input:
7

Output:
13

Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n == 0) {
        cout << 0 << endl;
        return 0;
    }

    long long first = 0;
    long long second = 1;

    for (int i = 2; i <= n; i++) {
        long long next = first + second;
        first = second;
        second = next;
    }

    cout << second << endl;

    return 0;
}