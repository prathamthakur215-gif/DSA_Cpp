/*
Problem: Check Prime Number

Given an integer N, determine whether it is prime.

A prime number is greater than 1 and has exactly
two positive divisors: 1 and itself.

Example:
Input:
17

Output:
Prime

Time Complexity: O(sqrt(N))
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n <= 1) {
        cout << "Not Prime" << endl;
        return 0;
    }

    bool isPrime = true;

    for (int i = 2; i <= n / i; i++) {
        if (n % i == 0) {
            isPrime = false;
            break;
        }
    }

    if (isPrime)
        cout << "Prime" << endl;
    else
        cout << "Not Prime" << endl;

    return 0;
}