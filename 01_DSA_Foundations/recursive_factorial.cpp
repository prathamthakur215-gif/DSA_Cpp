/*
Problem: Factorial Using Recursion

Given a non-negative integer N, calculate N!
using recursion.

0! = 1
N! = N * (N - 1)!

Example:
Input:
5

Output:
120

Time Complexity: O(N)
Space Complexity: O(N) due to recursion stack
*/

#include <iostream>
using namespace std;

unsigned long long factorial(int n) {
    if (n <= 1)
        return 1;

    return n * factorial(n - 1);
}

int main() {
    int n;
    cin >> n;

    cout << factorial(n) << endl;

    return 0;
}