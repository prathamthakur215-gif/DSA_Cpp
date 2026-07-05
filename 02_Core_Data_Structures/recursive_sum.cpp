/*
Problem: Sum of First N Numbers Using Recursion

Given N, calculate:
1 + 2 + ... + N
using recursion.

Example:
Input:
5

Output:
15

Time Complexity: O(N)
Space Complexity: O(N)
*/

#include <iostream>
using namespace std;

long long sum(int n) {
    if (n <= 0) return 0;

    return n + sum(n - 1);
}

int main() {
    int n;
    cin >> n;

    cout << sum(n) << endl;

    return 0;
}