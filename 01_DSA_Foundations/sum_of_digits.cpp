/*
Problem: Sum of Digits

Given a non-negative integer N, find the sum
of all its digits.

Example:
Input:
5832

Output:
18

Time Complexity: O(log N)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;

    int sum = 0;

    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }

    cout << sum << endl;

    return 0;
}