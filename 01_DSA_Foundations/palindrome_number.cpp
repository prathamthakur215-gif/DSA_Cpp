/*
Problem: Palindrome Number

Given an integer N, determine whether it is a palindrome.

A palindrome reads the same forward and backward.

Example:
Input:
121

Output:
Palindrome

Time Complexity: O(log N)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int original = n;
    int reversed = 0;

    while (n > 0) {
        int digit = n % 10;
        reversed = reversed * 10 + digit;
        n /= 10;
    }

    if (original == reversed)
        cout << "Palindrome" << endl;
    else
        cout << "Not Palindrome" << endl;

    return 0;
}