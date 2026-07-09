/*
Problem: Fast Power

Given X and N, calculate X^N using
binary exponentiation.

Assume N is non-negative.

Example:
Input:
2 10

Output:
1024

Time Complexity: O(log N)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

int main() {
    long long x, n;
    cin >> x >> n;

    long long result = 1;

    while (n > 0) {
        if (n % 2 == 1)
            result *= x;

        x *= x;
        n /= 2;
    }

    cout << result << endl;

    return 0;
}