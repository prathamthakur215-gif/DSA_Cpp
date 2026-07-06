/*
Problem: Fibonacci Using Recursion

Find the Nth Fibonacci number using recursion.

F(0) = 0
F(1) = 1

Example:
Input:
6

Output:
8

Time Complexity: O(2^N)
Space Complexity: O(N)

Note:
This solution demonstrates basic recursion.
It is intentionally not optimized.
*/

#include <iostream>
using namespace std;

long long fibonacci(int n) {
    if (n <= 1)
        return n;

    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int n;
    cin >> n;

    cout << fibonacci(n) << endl;

    return 0;
}