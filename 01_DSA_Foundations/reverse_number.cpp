/*
Problem: Reverse a Number

Given a positive integer N, reverse its digits.

Example:
Input:
12345

Output:
54321

Time Complexity: O(log N)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int reversed = 0;

    while (n > 0) {
        int digit = n % 10;
        reversed = reversed * 10 + digit;
        n /= 10;
    }

    cout << reversed << endl;

    return 0;
}