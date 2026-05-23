/*
Problem: Armstrong Number

Given a non-negative integer N, determine whether
it is an Armstrong number.

An Armstrong number is equal to the sum of its
digits raised to the power of the number of digits.

Example:
Input:
153

Output:
Armstrong Number

Explanation:
1^3 + 5^3 + 3^3 = 153

Time Complexity: O(D^2), where D is number of digits
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

long long power(int base, int exponent) {
    long long result = 1;

    while (exponent--) {
        result *= base;
    }

    return result;
}

int main() {
    long long n;
    cin >> n;

    long long temp = n;
    int digits = 0;

    if (temp == 0)
        digits = 1;

    while (temp > 0) {
        digits++;
        temp /= 10;
    }

    temp = n;
    long long sum = 0;

    while (temp > 0) {
        int digit = temp % 10;
        sum += power(digit, digits);
        temp /= 10;
    }

    if (sum == n)
        cout << "Armstrong Number" << endl;
    else
        cout << "Not Armstrong Number" << endl;

    return 0;
}